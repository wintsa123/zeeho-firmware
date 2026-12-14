// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFont::~QFont、operator_delete，根据条件分支处理。
// 名称：FUN_41adeac4
// 地址：0x41adeac4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41adeac4(void)

{
  QFont *pQVar1;

  pQVar1 = QGuiApplicationPrivate::app_font;
  if (QGuiApplicationPrivate::app_font != (QFont *)0x0) {
    QFont::~QFont(QGuiApplicationPrivate::app_font);
    operator_delete(pQVar1);
  }
  QGuiApplicationPrivate::app_font = (QFont *)0x0;
  return;
}
