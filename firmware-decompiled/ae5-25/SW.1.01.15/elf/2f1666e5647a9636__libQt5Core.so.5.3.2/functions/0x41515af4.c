// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41514750、FUN_41515a9c、FUN_414d7bbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41515af4
// 地址：0x41515af4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41515af4(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_28;
  undefined4 *local_24;

  puVar5 = (undefined4 *)*param_1;
  if (puVar5 != (undefined4 *)*param_2) {
    while (puVar5 = puVar5 + 1, (undefined4 *)*param_2 != puVar5) {
      local_24 = (undefined4 *)*param_1;
      local_28 = puVar5;
      iVar1 = FUN_41514750(&local_28,&local_24);
      if (iVar1 == 0) {
        local_24 = puVar5;
        FUN_41515a9c(&local_24,0);
      }
      else {
        uVar2 = *puVar5;
        puVar3 = (undefined4 *)*param_1;
        *puVar5 = QArrayData::shared_null;
        puVar6 = puVar5;
        for (iVar1 = (int)puVar5 - (int)puVar3 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
          puVar7 = puVar6 + -1;
          uVar4 = *puVar7;
          *puVar7 = *puVar6;
          *puVar6 = uVar4;
          puVar6 = puVar7;
        }
        local_24 = (undefined4 *)*puVar3;
        *puVar3 = uVar2;
        FUN_414d7bbc(&local_24);
      }
    }
  }
  return;
}
