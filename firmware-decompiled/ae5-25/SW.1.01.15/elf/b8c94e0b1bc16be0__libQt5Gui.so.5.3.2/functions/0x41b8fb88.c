// 功能：功能未能确认；可见对 QStroker::QStroker 的调用。
// 名称：FUN_41b8fb88
// 地址：0x41b8fb88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QStroker * FUN_41b8fb88(QStroker *param_1)

{
  QStroker::QStroker(param_1);
  *(undefined4 **)(param_1 + 0x58) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x41b90a53;
  *(undefined4 *)(param_1 + 0x30) = 0x41b91055;
  *(undefined1 **)(param_1 + 0x34) = &LAB_41b90e9c_1;
  return param_1;
}
