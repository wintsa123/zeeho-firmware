// 功能：功能未能确认；可见对 ns_capable、user_path_at_empty 的调用。
// 名称：sys_pivot_root
// 地址：0xc04a78bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sys_pivot_root(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint auStack_68 [3];
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int iStack_2c;

  iVar2 = ns_capable(*(undefined4 *)
                      (*(int *)(*(int *)(*(int *)(((uint)auStack_68 & 0xffffe000) + 0xc) + 0x334) +
                               0xc) + 0x1c),0x15);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  auStack_68[0] = 0;
  auStack_68[0] = user_path_at_empty(0xffffff9c,param_1,3,&piStack_50);
  if (auStack_68[0] != 0) {
    return auStack_68[0];
  }
  uVar3 = user_path_at_empty(0xffffff9c,param_2,3,&iStack_48);
  if (uVar3 != 0) goto LAB_c04a7996;
  iVar2 = *(int *)(*(int *)(((uint)auStack_68 & 0xffffe000) + 0xc) + 0x32c);
  piStack_30 = *(int **)(iVar2 + 0x10);
  iStack_2c = *(int *)(iVar2 + 0x14);
  path_get(&piStack_30);
  uVar3 = lock_mount(&iStack_48);
  piVar5 = piStack_30;
  if (uVar3 < 0xfffff001) {
    if ((((*(int *)(iStack_48 + 8) << 0x13 < 0) || (((int *)piStack_50[-2])[6] << 0x13 < 0)) ||
        (((int *)piStack_30[-2])[6] << 0x13 < 0)) ||
       ((piStack_30[0x19] !=
         *(int *)(*(int *)(*(int *)(((uint)auStack_68 & 0xffffe000) + 0xc) + 0x334) + 0xc) ||
        (piStack_30[0x19] != piStack_50[0x19])))) {
      unlock_mount();
      uVar3 = 0xffffffea;
    }
    else {
      if ((piStack_50[2] & 0x800000U) != 0) goto LAB_c04a79da;
      if ((*(int *)(iStack_4c + 0xc) == 0) && (iStack_4c != *(int *)(iStack_4c + 0x10))) {
        unlock_mount(uVar3);
        uVar3 = 0xfffffffe;
      }
      else {
        piStack_58 = (int *)(iStack_48 + -0x10);
        piVar4 = piStack_30 + -4;
        piVar6 = piStack_50 + -4;
        piStack_5c = piVar4;
        if (piVar4 == piStack_58 || piVar6 == piVar4) {
          unlock_mount(uVar3);
          uVar3 = 0xfffffff0;
        }
        else {
          if ((((*piStack_30 == iStack_2c) && (piVar4 != (int *)piStack_30[-2])) &&
              (piStack_54 = piStack_50, iStack_4c == *piStack_50)) &&
             (piVar6 != (int *)piStack_50[-2])) {
            iVar7 = piStack_30[0x1a];
            iVar2 = is_path_reachable(piStack_58,uStack_44,&piStack_50);
            if ((iVar2 != 0) &&
               (iVar2 = is_path_reachable(piVar6,iStack_4c,&piStack_30), iVar2 != 0)) {
              *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
              _DAT_c08448ac = _DAT_c08448ac + 1;
              iStack_3c = piStack_54[-1];
              iStack_40 = piStack_54[-2] + 0x10;
              unhash_mnt(piVar6);
              iStack_34 = piVar5[-1];
              iStack_38 = piVar5[-2] + 0x10;
              unhash_mnt(piVar4);
              piVar1 = piStack_58;
              piVar4 = piStack_5c;
              if ((piVar5[2] & 0x800000U) != 0) {
                piStack_54[2] = piStack_54[2] | 0x800000;
                piVar5[2] = piVar5[2] & 0xff7fffff;
              }
              mnt_set_mountpoint(piStack_58,uVar3,piStack_5c);
              __attach_mnt(piVar4,piVar1);
              iVar2 = iStack_38 + -0x10;
              mnt_set_mountpoint(iVar2,iVar7,piVar6);
              __attach_mnt(piVar6,iVar2);
              piVar5 = piStack_54;
              if (*(int *)(*(int *)(*(int *)(((uint)auStack_68 & 0xffffe000) + 0xc) + 0x334) + 0xc)
                  != 0) {
                piStack_5c = piStack_54;
                touch_mnt_namespace_part_0();
                piVar5 = piStack_5c;
              }
              piVar4 = (int *)piVar5[0x11];
              iVar2 = piVar5[0x10];
              *(int **)(iVar2 + 4) = piVar4;
              *piVar4 = iVar2;
              piVar5[0x10] = (int)(piVar5 + 0x10);
              piVar5[0x11] = (int)(piVar5 + 0x10);
              put_mountpoint(iVar7);
              _DAT_c08448ac = _DAT_c08448ac + 1;
              chroot_fs_refs(&piStack_30,&piStack_50);
              unlock_mount(uVar3);
              path_put(&iStack_38);
              path_put(&iStack_40);
              uVar3 = 0;
              goto LAB_c04a798a;
            }
          }
LAB_c04a79da:
          unlock_mount(uVar3);
          uVar3 = 0xffffffea;
        }
      }
    }
  }
LAB_c04a798a:
  path_put(&piStack_30);
  path_put(&iStack_48);
LAB_c04a7996:
  path_put(&piStack_50);
  return uVar3;
}
