// 功能：实现 layoutFinished：处理相关业务逻辑；调用 QTextDocumentLayout::layoutFinished、QBasicTimer::stop、QBasicTimer::start，根据条件分支处理，读写参数对象字段，返回处理结果。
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
