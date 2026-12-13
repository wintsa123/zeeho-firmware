// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate 的调用。
// 名称：FUN_4188cbc4
// 地址：0x4188cbc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_4188cbc4(QObjectPrivate *param_1)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined **)param_1 = &DAT_41a27204;
  *(undefined4 *)(param_1 + 0x40) = 0x100;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  param_1[0x58] = (QObjectPrivate)((byte)param_1[0x58] & 0xf8);
  return param_1;
}
