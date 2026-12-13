// 功能：功能未能确认；可见对 capable、user_path_at_empty 的调用。
// 名称：sys_linkat
// 地址：0xc049c914
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc049ca00) */
/* WARNING: Removing unreachable block (ram,0xc049ca62) */
/* WARNING: Removing unreachable block (ram,0xc049ca70) */
/* WARNING: Removing unreachable block (ram,0xc049ca74) */
/* WARNING: Removing unreachable block (ram,0xc049ca7e) */
/* WARNING: Removing unreachable block (ram,0xc049ca8c) */
/* WARNING: Removing unreachable block (ram,0xc049ca9a) */

uint sys_linkat(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uStack_4c;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_3c = 0;
  if ((param_5 & 0xffffebff) == 0) {
    uVar5 = 0;
    if ((param_5 & 0x1000) != 0) {
      iVar4 = capable(2);
      if (iVar4 == 0) {
        return 0xfffffffe;
      }
      uVar5 = 0x4000;
    }
    if ((int)(param_5 << 0x15) < 0) {
      uVar5 = uVar5 | 1;
    }
    while (uVar1 = user_path_at_empty(param_1,param_2,uVar5,&iStack_38,0), uVar1 == 0) {
      uVar2 = getname_flags(param_4,0);
      uStack_4c = filename_create(param_3,uVar2,&iStack_30,uVar5 & 0x20);
      if (0xfffff000 < uStack_4c) goto LAB_c049c9d0;
      if (iStack_38 == iStack_30) {
        uVar1 = vfs_link(uStack_34,*(undefined4 *)(iStack_2c + 0x28),uStack_4c,&iStack_3c);
        done_path_create(&iStack_30,uStack_4c);
        uStack_4c = uVar1;
        if (iStack_3c != 0) {
          iVar4 = *(int *)(iStack_3c + 0xc0);
          if (iVar4 != 0) goto LAB_c049c9a6;
          goto LAB_c049ca3e;
        }
LAB_c049c9c8:
        if ((uStack_4c != 0xffffff8c) || ((uVar5 & 0x20) != 0)) {
LAB_c049c9d0:
          dput(uStack_34);
          mntput(iStack_38);
          return uStack_4c;
        }
        uVar5 = uVar5 | 0x20;
        dput(uStack_34);
        mntput(iStack_38);
      }
      else {
        done_path_create(&iStack_30,uStack_4c);
        if (iStack_3c == 0) {
          uStack_4c = 0xffffffee;
          goto LAB_c049c9d0;
        }
        iVar4 = *(int *)(iStack_3c + 0xc0);
        if (iVar4 == 0) {
LAB_c049ca3e:
          iput(iStack_3c);
        }
        else {
LAB_c049c9a6:
          piVar3 = *(int **)(iVar4 + 0x10);
          if ((piVar3 == (int *)(iVar4 + 0x10)) && (piVar3 == (int *)*(int *)(iVar4 + 0x14)))
          goto LAB_c049ca3e;
          uStack_4c = __break_lease(iStack_3c,1,4);
          iput(iStack_3c);
          iStack_3c = 0;
          if (uStack_4c != 0) goto LAB_c049c9c8;
        }
        iStack_3c = 0;
        dput(uStack_34);
        mntput(iStack_38);
      }
    }
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
