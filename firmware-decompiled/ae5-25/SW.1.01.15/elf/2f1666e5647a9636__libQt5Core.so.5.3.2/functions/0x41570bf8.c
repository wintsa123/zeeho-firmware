// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156ad54、FUN_4156b692、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41570bf8
// 地址：0x41570bf8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41570bf8(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 uStack_20;

  if (param_1 != param_2) {
    puVar4 = param_1 + 2;
    local_28 = param_1;
    local_24 = param_2;
    uStack_20 = param_3;
    while (puVar4 != param_2) {
      iVar1 = FUN_4156ad54(puVar4,param_1);
      if (iVar1 == 0) {
        FUN_4156b692(puVar4);
      }
      else {
        uVar2 = *puVar4;
        local_24 = (undefined4 *)puVar4[1];
        *puVar4 = QArrayData::shared_null;
        puVar3 = puVar4 + 2;
        for (iVar1 = (int)puVar4 - (int)param_1 >> 3; 0 < iVar1; iVar1 = iVar1 + -1) {
          uVar5 = puVar3[-2];
          puVar3[-2] = puVar3[-4];
          puVar3[-4] = uVar5;
          puVar3[-1] = puVar3[-3];
          puVar3 = puVar3 + -2;
        }
        local_28 = (undefined4 *)*param_1;
        param_1[1] = local_24;
        *param_1 = uVar2;
        FUN_414d7bdc(&local_28);
      }
      puVar4 = puVar4 + 2;
    }
  }
  return;
}
