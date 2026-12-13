// 功能：功能未能确认；可见对 isValid、blockFormat 的调用。
// 名称：textList
// 地址：0x41b263a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::textList() const */

undefined4 __thiscall QTextBlock::textList(QTextBlock *this)

{
  int iVar1;
  undefined4 uVar2;
  QTextFormat aQStack_20 [12];

  iVar1 = isValid(this);
  uVar2 = 0;
  if (iVar1 != 0) {
    blockFormat();
    QTextDocument::objectForFormat(*(QTextFormat **)(*(int *)this + 4));
    uVar2 = QMetaObject::cast((QObject *)&QTextList::staticMetaObject);
    QTextFormat::~QTextFormat(aQStack_20);
  }
  return uVar2;
}
