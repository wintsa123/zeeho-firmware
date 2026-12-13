// 功能：功能未能确认；可见对 gckOS_AcquireMutex、_AddFree 的调用。
// 名称：gckMMU_AllocatePages
// 地址：0xc0579b1c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckMMU_AllocatePages(int param_1,uint param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  size_t __n;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint auStack_2c [2];

  if (param_3 == (int *)0x0 || param_2 == 0) {
    return 0xffffffff;
  }
  if (*(uint *)(param_1 + 0x1c) < param_2) {
    return 0xfffffff0;
  }
  uVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),0xffffffff)
  ;
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  iVar7 = *(int *)(param_1 + 0x44);
  do {
    uVar1 = *(uint *)(param_1 + 0x30);
    uVar2 = *(uint *)(param_1 + 0x1c);
    while( true ) {
      if (uVar1 < uVar2) {
        uVar4 = 0xffffffff;
        if (param_2 == 1) {
          do {
            uVar3 = *(uint *)(iVar7 + uVar1 * 4);
            iVar8 = uVar1 * 4;
            puVar9 = (uint *)(iVar7 + iVar8);
            if ((uVar3 & 0xf0) == 0x10) {
              uVar3 = uVar3 >> 8;
              goto joined_r0xc0579c86;
            }
            if ((uVar3 & 0xf0) != 0x20) goto LAB_c0579be2;
            uVar3 = uVar3 >> 8;
            if (uVar3 != 0) goto LAB_c0579cda;
            uVar4 = uVar1;
            uVar1 = puVar9[1];
          } while (puVar9[1] < uVar2);
        }
        else {
          do {
            uVar5 = *(uint *)(iVar7 + uVar1 * 4);
            iVar8 = uVar1 * 4;
            puVar9 = (uint *)(iVar7 + iVar8);
            if ((uVar5 & 0xf0) == 0x10) {
              uVar5 = uVar5 >> 8;
            }
            else {
              uVar3 = uVar5 >> 8;
              if ((uVar5 & 0xf0) != 0x20) goto LAB_c0579be2;
              if (param_2 <= uVar5 >> 8) goto LAB_c0579cda;
              uVar5 = puVar9[1];
            }
            uVar4 = uVar1;
            uVar1 = uVar5;
          } while (uVar5 < uVar2);
        }
      }
      do {
        if (*(int *)(param_1 + 0x34) == 0) goto LAB_c0579be2;
        *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x34) = 0;
        iVar8 = *(int *)(param_1 + 0x44);
      } while (uVar2 == 0);
      uVar4 = 0;
      uVar1 = 0xffffffff;
      iVar10 = 0;
      uVar3 = 0;
      do {
        uVar5 = *(uint *)(iVar8 + uVar3 * 4);
        uVar6 = uVar5 & 0xf0;
        if (uVar6 == 0x10) {
          if (iVar10 == 0) {
            iVar10 = 1;
            uVar4 = uVar3;
          }
          else {
            iVar10 = iVar10 + 1;
          }
        }
        else if (uVar6 == 0x20) {
          uVar5 = uVar5 >> 8;
          if (iVar10 == 0) {
            uVar4 = uVar3;
          }
          iVar10 = iVar10 + uVar5;
          uVar3 = (uVar3 - 1) + uVar5;
        }
        else {
          if (uVar6 != 0) {
            uVar2 = 0xfffffffa;
            goto LAB_c0579be6;
          }
          if (iVar10 != 0) {
            uVar2 = _AddFree(param_1,uVar1,uVar4,iVar10);
            if ((int)uVar2 < 0) goto LAB_c0579be6;
            uVar2 = *(uint *)(param_1 + 0x1c);
            iVar10 = 0;
            uVar1 = uVar4;
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
      if (iVar10 != 0) break;
      uVar1 = *(uint *)(param_1 + 0x30);
    }
    uVar1 = _AddFree(param_1,uVar1,uVar4,iVar10);
    uVar2 = uVar1 & (int)uVar1 >> 0x1f;
  } while (-1 < (int)uVar1);
LAB_c0579be6:
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc));
  return uVar2;
LAB_c0579be2:
  uVar2 = 0xfffffff0;
  goto LAB_c0579be6;
LAB_c0579cda:
  iVar10 = uVar3 - param_2;
  if (iVar10 == 0) {
    uVar3 = *(uint *)(iVar7 + (uVar1 + 1) * 4);
joined_r0xc0579c86:
    if (uVar4 < uVar2) {
      uVar2 = _Link_part_0(param_1);
      if ((int)uVar2 < 0) goto LAB_c0579be6;
    }
    else {
      *(uint *)(param_1 + 0x30) = uVar3;
    }
  }
  else if (iVar10 == 1) {
    uVar1 = uVar1 + 1;
    iVar8 = uVar1 * 4;
    *puVar9 = *(int *)(iVar7 + uVar1 * 4) << 8 | 0x10;
  }
  else {
    uVar1 = uVar1 + iVar10;
    iVar8 = uVar1 * 4;
    *puVar9 = iVar10 * 0x100 | 0x20;
  }
  __n = param_2 << 2;
  if (param_2 == 0) {
    __n = 4;
  }
  mmioset((void *)(iVar7 + iVar8),0,__n);
  *param_3 = *(int *)(param_1 + 0x18) + iVar8;
  if (*(int *)(*(int *)(param_1 + 8) + 0xb8) == 0) {
    uVar2 = gckHARDWARE_BuildVirtualAddress(*(int *)(param_1 + 8),uVar1,0,auStack_2c);
    if ((int)uVar2 < 0) goto LAB_c0579be6;
  }
  else {
    auStack_2c[0] = (uVar1 & 0x3ff) << 0xc | (*(int *)(param_1 + 0x40) + (uVar1 >> 10)) * 0x400000;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = auStack_2c[0];
  }
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc));
  return 0;
}
