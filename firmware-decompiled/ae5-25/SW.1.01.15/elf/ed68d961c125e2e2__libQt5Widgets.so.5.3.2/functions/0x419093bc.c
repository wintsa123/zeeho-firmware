// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCursor::blockFormat、QTextCursor::currentList、QTextBlockFormat::QTextBlockFormat、QTextFormat::intProperty、FUN_4190e230，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419093bc
// 地址：0x419093bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419093bc(int param_1)

{
  QTextFormat *pQVar1;
  int iVar2;
  QTextFormat aQStack_28 [8];
  QTextBlockFormat aQStack_20 [12];

  QTextCursor::blockFormat();
  pQVar1 = (QTextFormat *)QTextCursor::currentList();
  if (pQVar1 == (QTextFormat *)0x0) {
    QTextBlockFormat::QTextBlockFormat(aQStack_20);
    iVar2 = QTextFormat::intProperty((int)aQStack_28);
    FUN_4190e230(aQStack_20,iVar2 + -1);
    QTextCursor::mergeBlockFormat((QTextBlockFormat *)(param_1 + 0x48));
  }
  else {
    FUN_4190e278(aQStack_20,pQVar1);
    iVar2 = QTextFormat::intProperty((int)aQStack_20);
    FUN_4190e254(aQStack_20,iVar2 + -1);
    QTextObject::setFormat(pQVar1);
  }
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_20);
  QTextFormat::~QTextFormat(aQStack_28);
  return;
}
