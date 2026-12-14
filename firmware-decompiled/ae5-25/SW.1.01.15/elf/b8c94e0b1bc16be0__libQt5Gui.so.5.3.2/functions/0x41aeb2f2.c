// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、QLocale::QLocale、QLocale::system、QLocale::~QLocale、QLocale::textDirection，操作全局量 DAT_41bebab4，读写参数对象字段，返回处理结果。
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
