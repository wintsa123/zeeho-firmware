// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate 的调用。
// 名称：FUN_4156afb0
// 地址：0x4156afb0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_4156afb0(QObjectPrivate *param_1,undefined4 param_2)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x40) = param_2;
  *(undefined **)param_1 = &DAT_417873e8;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 **)(param_1 + 0x48) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x4c) = QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 **)(param_1 + 0x54) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x58) = QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined2 *)(param_1 + 0x60) = 1;
  return param_1;
}
