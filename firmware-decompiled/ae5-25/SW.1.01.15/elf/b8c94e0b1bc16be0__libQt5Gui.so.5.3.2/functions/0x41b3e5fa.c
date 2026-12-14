// 功能：实现 insertFrame：设置、写入或发送数据；调用 QTextCursor::insertFrame、FUN_41b3fa9a、selectionStart、selectionEnd、FUN_41b2e422，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertFrame
// 地址：0x41b3e5fa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertFrame(QTextFrameFormat const&) */

QTextObject * __thiscall QTextCursor::insertFrame(QTextCursor *this,QTextFrameFormat *param_1)

{
  QTextObject *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QTextBlockFormat aQStack_30 [24];

  if (*(int *)this == 0) {
    return (QTextObject *)0x0;
  }
  FUN_41b3fa9a();
  if (*(int *)(*(int *)this + 4) == 0) {
    return (QTextObject *)0x0;
  }
  FUN_41b3fa9a(this);
  iVar7 = *(int *)(*(int *)this + 4);
  iVar5 = selectionStart(this);
  iVar6 = selectionEnd(this);
  if (iVar5 != iVar6) {
    iVar3 = FUN_41b2e422();
    iVar4 = FUN_41b2e422(iVar7,iVar6);
    if (iVar3 != iVar4) {
      return (QTextObject *)0x0;
    }
  }
  FUN_41b2ff10(iVar7);
  FUN_41b2e33e(iVar7,param_1,0xffffffff);
  this_00 = (QTextObject *)FUN_41b2fff0();
  QTextBlockFormat::QTextBlockFormat(aQStack_30);
  uVar1 = QTextFormatCollection::indexForFormat((QTextFormat *)(iVar7 + 0x7c));
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)aQStack_30);
  QTextObject::objectIndex(this_00);
  QTextFormat::setObjectIndex((int)aQStack_30);
  uVar2 = QTextFormatCollection::indexForFormat((QTextFormat *)(iVar7 + 0x7c));
  FUN_41b2f480(iVar7,0xfdd0,iVar5,uVar1,uVar2,1);
  FUN_41b2f480(iVar7,0xfdd1,iVar6 + 1,uVar1,uVar2,0);
  uVar1 = FUN_41b1da8e(iVar7 + 0x98,iVar5,0);
  iVar5 = *(int *)(this_00 + 4);
  *(undefined4 *)(iVar5 + 0x48) = uVar1;
  uVar1 = FUN_41b1da8e(iVar7 + 0x98,iVar6 + 1,0);
  *(undefined4 *)(iVar5 + 0x4c) = uVar1;
  FUN_41b2e49a(iVar7,this_00);
  FUN_41b2eba8(iVar7);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
  return this_00;
}
