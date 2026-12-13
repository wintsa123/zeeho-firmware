// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate 的调用。
// 名称：FUN_4198cc36
// 地址：0x4198cc36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_4198cc36(QObjectPrivate *param_1)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x40) = 0x100;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  param_1[0x58] = (QObjectPrivate)((byte)param_1[0x58] & 0xf8);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined **)param_1 = &DAT_41a28204;
  param_1[0x6c] = (QObjectPrivate)0x0;
  return param_1;
}
