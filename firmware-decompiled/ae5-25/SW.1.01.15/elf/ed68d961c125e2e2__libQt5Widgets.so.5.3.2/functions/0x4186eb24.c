// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPalette::~QPalette、operator_delete，根据条件分支处理。
// 名称：FUN_4186eb24
// 地址：0x4186eb24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4186eb24(void)

{
  QPalette *pQVar1;

  pQVar1 = QApplicationPrivate::sys_pal;
  if (QApplicationPrivate::sys_pal != (QPalette *)0x0) {
    QPalette::~QPalette(QApplicationPrivate::sys_pal);
    operator_delete(pQVar1);
  }
  QApplicationPrivate::sys_pal = (QPalette *)0x0;
  return;
}
