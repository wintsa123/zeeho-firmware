// 功能：实现 clone：复制、移动或整理数据；调用 QTextDocument::clone、operator_new、QTextDocument、QTextCursor::QTextCursor、QTextDocumentFragment::QTextDocumentFragment，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：clone
// 地址：0x41b2af80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::clone(QObject*) const */

QTextDocument * __thiscall QTextDocument::clone(QTextDocument *this,QObject *param_1)

{
  QTextDocument *this_00;
  QTextFormat *pQVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QTextCursor aQStack_2c [4];
  undefined4 local_28 [3];

  iVar4 = *(int *)(this + 4);
  this_00 = operator_new(8);
  QTextDocument(this_00,param_1);
  QTextCursor::QTextCursor(aQStack_2c,this_00);
  QTextDocumentFragment::QTextDocumentFragment((QTextDocumentFragment *)local_28,this);
  QTextCursor::insertFragment((QTextDocumentFragment *)aQStack_2c);
  QTextDocumentFragment::~QTextDocumentFragment((QTextDocumentFragment *)local_28);
  QTextCursor::~QTextCursor(aQStack_2c);
  pQVar1 = (QTextFormat *)rootFrame(this_00);
  uVar2 = rootFrame(this);
  FUN_41b2c6bc((QTextDocumentFragment *)local_28,uVar2);
  QTextObject::setFormat(pQVar1);
  QTextFormat::~QTextFormat((QTextFormat *)local_28);
  iVar3 = *(int *)(this_00 + 4);
  QString::operator=((QString *)(iVar3 + 0x104),(QString *)(iVar4 + 0x104));
  QString::operator=((QString *)(iVar3 + 0x108),(QString *)(iVar4 + 0x108));
  uVar2 = *(undefined4 *)(iVar4 + 0x100);
  *(undefined4 *)(iVar3 + 0xfc) = *(undefined4 *)(iVar4 + 0xfc);
  *(undefined4 *)(iVar3 + 0x100) = uVar2;
  *(undefined4 *)(iVar3 + 0x10c) = *(undefined4 *)(iVar4 + 0x10c);
  QTextOption::operator=((QTextOption *)(iVar3 + 0xbc),(QTextOption *)(iVar4 + 0xbc));
  QFont::QFont((QFont *)local_28,(QFont *)(iVar4 + 0x88));
  QTextFormatCollection::setDefaultFont((QTextFormatCollection *)(iVar3 + 0x7c),(QFont *)local_28);
  QFont::~QFont((QFont *)local_28);
  if (*(int *)(iVar3 + 0xac) != *(int *)(iVar4 + 0xac)) {
    FUN_41b2cf64((QTextDocumentFragment *)local_28,iVar4 + 0xac);
    uVar2 = *(undefined4 *)(iVar3 + 0xac);
    *(undefined4 *)(iVar3 + 0xac) = local_28[0];
    local_28[0] = uVar2;
    FUN_41b2cfee((QTextDocumentFragment *)local_28);
  }
  local_28[0] = *(undefined4 *)(iVar3 + 0xb0);
  *(undefined4 **)(iVar3 + 0xb0) = &QMapDataBase::shared_null;
  FUN_41b2cfee((QTextDocumentFragment *)local_28);
  QString::operator=((QString *)(iVar3 + 0xb4),(QString *)(iVar4 + 0xb4));
  FUN_41b2d50a(iVar3 + 0xd4,iVar4 + 0xd4);
  return this_00;
}
