// 功能：QTextCursor：创建 List。
// 名称：createList
// 地址：0x41b3e470
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::createList(QTextListFormat const&) */

QTextObject * __thiscall QTextCursor::createList(QTextCursor *this,QTextListFormat *param_1)

{
  QTextObject *this_00;
  QTextCursor *pQStack_18;
  QTextListFormat *pQStack_14;

  if ((*(int *)this == 0) ||
     (pQStack_18 = this, pQStack_14 = param_1, FUN_41b3fa9a(), *(int *)(*(int *)this + 4) == 0)) {
    return (QTextObject *)0x0;
  }
  FUN_41b3fa9a(this);
  this_00 = (QTextObject *)FUN_41b2e33e(*(undefined4 *)(*(int *)this + 4),param_1,0xffffffff);
  QTextBlockFormat::QTextBlockFormat((QTextBlockFormat *)&pQStack_18);
  QTextObject::objectIndex(this_00);
  QTextFormat::setObjectIndex((int)&pQStack_18);
  mergeBlockFormat(this,(QTextBlockFormat *)&pQStack_18);
  QTextFormat::~QTextFormat((QTextFormat *)&pQStack_18);
  return this_00;
}
