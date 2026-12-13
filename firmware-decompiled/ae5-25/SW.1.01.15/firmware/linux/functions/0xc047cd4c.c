// 功能：功能未能确认；可见对 CARRY4、__get_free_pages 的调用。
// 名称：sys_mincore
// 地址：0xc047cd4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_mincore(uint param_1,uint param_2,uint param_3)

{
  void *__s;
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  void *pvStack_2c;

  if ((param_1 & 0xfff) == 0) {
    uVar3 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    uVar4 = uVar3;
    if (!CARRY4(param_1,param_2) && param_1 + param_2 <= uVar3) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      uVar6 = (uint)((param_2 & 0xfff) != 0) + (param_2 >> 0xc);
      uVar5 = param_3 + uVar6;
      uVar4 = uVar5;
      if (!CARRY4(param_3,uVar6)) {
        uVar4 = (uVar5 - uVar3) - 1;
      }
      if (!CARRY4(param_3,uVar6) && uVar5 <= uVar3) {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        __s = (void *)__get_free_pages(0x24200c0,0,0,uVar4);
        if (__s == (void *)0x0) {
          iVar2 = -0xb;
        }
        else {
          if (uVar6 != 0) {
            uVar4 = (uint)auStack_58 & 0xffffe000;
            uStack_4c = 0xffffe000;
            uStack_54 = 0xc047cc75;
            uStack_50 = 0xc047cb81;
            do {
              uVar3 = uVar6;
              if (0xfff < uVar6) {
                uVar3 = 0x1000;
              }
              down_read(*(int *)(*(int *)(uVar4 + 0xc) + 0x178) + 0x38);
              uStack_3c = uStack_50;
              uStack_44 = 0;
              uStack_38 = 0;
              uStack_34 = 0;
              uStack_30 = 0;
              uStack_48 = 0xc047cc8d;
              uStack_40 = uStack_54;
              pvStack_2c = __s;
              puVar1 = (uint *)find_vma(*(undefined4 *)(*(int *)(uVar4 + 0xc) + 0x178),param_1);
              if ((puVar1 == (uint *)0x0) || (param_1 < *puVar1)) {
                iVar2 = -0xc;
                up_read(*(int *)(*(int *)((uStack_4c & (uint)auStack_58) + 0xc) + 0x178) + 0x38);
                goto LAB_c047ce90;
              }
              uVar3 = param_1 + uVar3 * 0x1000;
              if (puVar1[1] <= uVar3) {
                uVar3 = puVar1[1];
              }
              if ((puVar1[0x12] == 0) ||
                 ((puVar1[0x14] != 0 &&
                  ((iVar2 = inode_owner_or_capable(*(undefined4 *)(puVar1[0x14] + 0x10)), iVar2 != 0
                   || (iVar2 = inode_permission(*(undefined4 *)(puVar1[0x14] + 0x10),2), iVar2 == 0)
                   ))))) {
                uStack_34 = puVar1[8];
                iVar2 = walk_page_range(param_1,uVar3,&uStack_48);
                if (iVar2 < 0) {
                  up_read(*(int *)(*(int *)(((uint)auStack_58 & 0xffffe000) + 0xc) + 0x178) + 0x38);
                  goto LAB_c047ce90;
                }
                uVar5 = uVar3 - param_1 >> 0xc;
              }
              else {
                uVar3 = (0xfff - param_1) + uVar3;
                uVar5 = uVar3 >> 0xc;
                if (0xfff < uVar3) {
                  mmioset(__s,1,uVar5);
                }
              }
              up_read(*(int *)(*(int *)(uVar4 + 0xc) + 0x178) + 0x38);
              iVar2 = 0;
              if (uVar5 == 0) goto LAB_c047ce90;
              uVar3 = *(uint *)(uVar4 + 8);
              if (!CARRY4(param_3,uVar5) && param_3 + uVar5 <= uVar3) {
                uVar3 = 0;
              }
              if ((uVar3 != 0) || (iVar2 = arm_copy_to_user(param_3,__s,uVar5), iVar2 != 0)) {
                iVar2 = -0xe;
                goto LAB_c047ce90;
              }
              uVar6 = uVar6 - uVar5;
              param_3 = param_3 + uVar5;
              param_1 = param_1 + uVar5 * 0x1000;
            } while (uVar6 != 0);
          }
          iVar2 = 0;
LAB_c047ce90:
          free_pages(__s,0);
        }
      }
      else {
        iVar2 = -0xe;
      }
    }
    else {
      iVar2 = -0xc;
    }
  }
  else {
    iVar2 = -0x16;
  }
  return iVar2;
}
