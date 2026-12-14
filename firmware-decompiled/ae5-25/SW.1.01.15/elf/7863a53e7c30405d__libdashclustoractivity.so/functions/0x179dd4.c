// 功能：MMask_mask：尝试 4 种 Micro QR 掩码，写格式信息后统计最右列与最下行暗模块数并组合评分，返回评分最高的矩阵。
// 名称：MMask_mask
// 地址：0x179dd4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void * MMask_mask(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  byte *pbVar4;
  void *__ptr;
  int iVar5;
  int iVar6;
  int iVar7;
  void *__ptr_00;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;

  iVar2 = MQRspec_getWidth();
  pvVar3 = malloc(iVar2 * iVar2);
  if (pvVar3 != (void *)0x0) {
    iVar9 = 0;
    __ptr_00 = (void *)0x0;
    iVar8 = 0;
    puVar10 = &DAT_02126d20;
    do {
      (*(code *)*puVar10)(iVar2,param_2,pvVar3);
      FUN_00179d34(param_1,iVar2,pvVar3,iVar8,param_3);
      pbVar4 = (byte *)((int)pvVar3 + iVar2 * (iVar2 + -1));
      iVar7 = 0;
      for (iVar5 = 1; iVar5 < iVar2; iVar5 = iVar5 + 1) {
        pbVar4 = pbVar4 + 1;
        iVar7 = iVar7 + (*pbVar4 & 1);
      }
      pbVar4 = (byte *)((int)pvVar3 + iVar2 * 2 + -1);
      iVar6 = 0;
      for (iVar5 = 1; iVar5 < iVar2; iVar5 = iVar5 + 1) {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + iVar2;
        iVar6 = iVar6 + (bVar1 & 1);
      }
      if (iVar6 < iVar7) {
        iVar6 = iVar7 + iVar6 * 0x10;
      }
      else {
        iVar6 = iVar6 + iVar7 * 0x10;
      }
      __ptr = pvVar3;
      if (iVar9 < iVar6) {
        free(__ptr_00);
        __ptr = malloc(iVar2 * iVar2);
        if (__ptr == (void *)0x0) goto LAB_00179e74;
        __ptr_00 = pvVar3;
        iVar9 = iVar6;
      }
      iVar8 = iVar8 + 1;
      pvVar3 = __ptr;
      puVar10 = puVar10 + 1;
    } while (iVar8 != 4);
    pvVar3 = __ptr_00;
LAB_00179e74:
    free(__ptr);
  }
  return pvVar3;
}
