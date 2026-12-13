// 功能：功能未能确认；可见对 QBasicTimer::stop、QBasicTimer::start 的调用。
// 名称：layoutFinished
// 地址：0x41b366a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::layoutFinished() */

void __thiscall QTextDocumentLayout::layoutFinished(QTextDocumentLayout *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QBasicTimer::stop();
  if ((*(byte *)(iVar1 + 0x94) & 2) == 0) {
    QBasicTimer::start(iVar1 + 0x90,(QObject *)(*(byte *)(iVar1 + 0x94) & 2));
  }
  *(byte *)(iVar1 + 0x94) = *(byte *)(iVar1 + 0x94) | 1;
  return;
}
