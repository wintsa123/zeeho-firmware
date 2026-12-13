// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QLocale::QLocale 的调用。
// 名称：FUN_41aeb2f2
// 地址：0x41aeb2f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41aeb2f2(QObjectPrivate *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_14;

  uStack_14 = param_2;
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined **)param_1 = &DAT_41bebab4;
  QLocale::QLocale((QLocale *)(param_1 + 0x40));
  QLocale::system();
  QLocale::operator=((QLocale *)(param_1 + 0x40),(QLocale *)&uStack_14);
  QLocale::~QLocale((QLocale *)&uStack_14);
  uVar1 = QLocale::textDirection();
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  return param_1;
}
