// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150635a、operator_new、FUN_41506d0e、FUN_4150a2fa、FUN_414d7bdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41506d50
// 地址：0x41506d50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41506d50(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 local_14;

  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = param_3;
  local_14 = param_2;
  uVar1 = FUN_4150635a();
  *(undefined4 *)(param_1 + 100) = uVar1;
  pvVar2 = operator_new(0x10);
  FUN_41506d0e();
  if (pvVar2 != *(void **)(param_1 + 0x68)) {
    *(void **)(param_1 + 0x68) = pvVar2;
    FUN_4150a2fa();
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  local_14 = *(undefined4 *)(param_1 + 0x74);
  *(undefined1 **)(param_1 + 0x74) = QArrayData::shared_null;
  FUN_414d7bdc(&local_14);
  return;
}
