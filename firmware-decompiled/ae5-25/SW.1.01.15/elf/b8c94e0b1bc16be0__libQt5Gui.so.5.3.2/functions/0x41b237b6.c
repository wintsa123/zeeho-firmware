// 功能：析构 QTextFormatCollection 对象。
// 名称：~QTextFormatCollection
// 地址：0x41b237b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormatCollection::~QTextFormatCollection() */

QTextFormatCollection * __thiscall
QTextFormatCollection::~QTextFormatCollection(QTextFormatCollection *this)

{
  int iVar1;

  QFont::~QFont((QFont *)(this + 0xc));
  iVar1 = FUN_41ad6ab4(*(int *)(this + 8) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(this + 8));
  }
  FUN_41b1da5a(this + 4);
  FUN_41b24f54(this);
  return this;
}
