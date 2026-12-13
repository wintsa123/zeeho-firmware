// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckMMU_FreePages
// 地址：0xc0579ffc
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckMMU_FreePages(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;

  if (param_2 == (undefined4 *)0x0 || param_3 == 0) {
    return -1;
  }
  iVar7 = *(int *)(param_1 + 0x44);
  iVar8 = *(int *)(param_1 + 0x18);
  iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),0xffffffff)
  ;
  if (iVar1 < 0) {
    return iVar1;
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0xb8) == 0) {
    iVar1 = ((int)param_2 << 0x1d) >> 0x1f;
    uVar5 = param_3;
    if (param_3 == 0) {
      uVar5 = 1;
    }
    iVar4 = 0;
    if (param_3 < 7) {
LAB_c057a0a6:
      param_2[iVar4] = 0xabc;
      if (param_3 <= iVar4 + 1U) goto LAB_c057a02c;
      param_2[iVar4 + 1U] = 0xabc;
      if (iVar4 + 2U < param_3) {
        param_2[iVar4 + 2U] = 0xabc;
        if (iVar4 + 3U < param_3) {
          param_2[iVar4 + 3U] = 0xabc;
          if (iVar4 + 4U < param_3) {
            param_2[iVar4 + 4U] = 0xabc;
            if (iVar4 + 5U < param_3) {
              param_2[iVar4 + 5U] = 0xabc;
            }
          }
        }
      }
    }
    else {
      if (-iVar1 != 0) {
        *param_2 = 0xabc;
      }
      uVar5 = uVar5 + iVar1;
      puVar2 = param_2 + -iVar1;
      do {
        puVar3 = puVar2 + 2;
        *puVar2 = 0xabc;
        puVar2[1] = 0xabc;
        puVar2 = puVar3;
      } while (param_2 + -iVar1 + (uVar5 & 0xfffffffe) != puVar3);
      iVar4 = (uVar5 & 0xfffffffe) + -iVar1;
      if ((uVar5 & 0xfffffffe) != uVar5) goto LAB_c057a0a6;
    }
    puVar6 = (uint *)((int)param_2 + (iVar7 - iVar8));
    puVar6[1] = 0xffffffff;
    uVar5 = param_3 << 8 | 0x20;
  }
  else {
LAB_c057a02c:
    puVar6 = (uint *)((int)param_2 + (iVar7 - iVar8));
    if (param_3 == 1) {
      uVar5 = 0xffffff10;
    }
    else {
      puVar6[1] = 0xffffffff;
      uVar5 = param_3 << 8 | 0x20;
    }
  }
  *puVar6 = uVar5;
  *(undefined4 *)(param_1 + 0x34) = 1;
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc));
  return 0;
}
