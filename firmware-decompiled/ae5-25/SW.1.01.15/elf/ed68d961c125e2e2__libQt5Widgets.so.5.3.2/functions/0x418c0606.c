// 功能：功能未能确认；可见对 QWidgetPrivate::QWidgetPrivate 的调用。
// 名称：FUN_418c0606
// 地址：0x418c0606
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418c0606(QWidgetPrivate *param_1)

{
  QWidgetPrivate::QWidgetPrivate(param_1,0x50302);
  *(undefined ***)param_1 = &PTR_FUN_418c05cc_1_41a28f8c;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 99;
  *(undefined4 *)(param_1 + 0x108) = 10;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x118) = 1;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x124) = 1;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  param_1[0x120] = (QWidgetPrivate)((byte)param_1[0x120] & 0xe0 | 1);
  return param_1;
}
