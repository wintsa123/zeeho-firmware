// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7c6a、FUN_414f55b6、FUN_415aeed6、FUN_414d5726、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415aeee6
// 地址：0x415aeee6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415aeee6(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  void *pvVar7;
  undefined4 *puVar8;
  int *local_30;
  int *local_2c;
  undefined4 uStack_28;

  iVar4 = *param_1;
  iVar6 = *(int *)(iVar4 + 8);
  iVar3 = *(int *)(iVar4 + 0xc);
  if (0 < iVar3 - iVar6) {
    iVar4 = iVar4 + 0x10;
    puVar5 = (undefined4 *)(iVar4 + iVar6 * 4);
    local_30 = param_1;
    local_2c = param_2;
    uStack_28 = param_3;
    do {
      puVar8 = puVar5;
      if ((undefined4 *)(iVar4 + iVar3 * 4) == puVar8) {
        return 0;
      }
      iVar1 = FUN_414d7c6a(*puVar8);
      iVar2 = FUN_414d7c6a(param_2);
      puVar5 = puVar8 + 1;
    } while (iVar1 != iVar2);
    iVar3 = (int)puVar8 - (iVar4 + iVar6 * 4);
    if (iVar3 != -4) {
      local_30 = (int *)*param_2;
      local_2c = (int *)param_2[1];
      if (local_30 != (int *)0x0) {
        FUN_414f55b6();
      }
      FUN_415aeed6(param_1);
      iVar4 = *param_1;
      iVar1 = iVar4 + 0x10;
      iVar6 = *(int *)(iVar4 + 0xc);
      iVar3 = *(int *)(iVar4 + 8) + (iVar3 >> 2);
      pvVar7 = *(void **)(iVar1 + iVar3 * 4);
      puVar5 = (undefined4 *)(iVar1 + iVar3 * 4);
      if (pvVar7 != (void *)0x0) {
        FUN_414d5726(pvVar7);
        operator_delete(pvVar7);
      }
      puVar8 = puVar5;
      while (puVar5 = puVar5 + 1, puVar5 != (undefined4 *)(iVar1 + iVar6 * 4)) {
        pvVar7 = (void *)*puVar5;
        iVar3 = FUN_414d7c6a(pvVar7);
        iVar4 = FUN_414d7c6a(&local_30);
        if (iVar3 == iVar4) {
          if (pvVar7 != (void *)0x0) {
            FUN_414d5726(pvVar7);
            operator_delete(pvVar7);
          }
        }
        else {
          *puVar8 = pvVar7;
          puVar8 = puVar8 + 1;
        }
      }
      iVar3 = (int)puVar5 - (int)puVar8 >> 2;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) - iVar3;
      FUN_414d5726(&local_30);
      return iVar3;
    }
  }
  return 0;
}
