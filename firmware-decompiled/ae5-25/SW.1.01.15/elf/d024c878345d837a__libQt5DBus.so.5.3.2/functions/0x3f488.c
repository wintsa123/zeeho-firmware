// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022e74、QDBusMessage::type、FUN_00024d52、FUN_0003f444，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003f488
// 地址：0x3f488
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003f488(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_00022e74(&uStack_14,param_1 + 0x1c,param_3,param_4,param_1);
  iVar1 = QDBusMessage::type((QDBusMessage *)(param_1 + 0x28));
  if (iVar1 == 0) {
    FUN_00024d52(*(undefined4 *)(param_1 + 8),param_1);
  }
  FUN_0003f444(&uStack_14);
  return;
}
