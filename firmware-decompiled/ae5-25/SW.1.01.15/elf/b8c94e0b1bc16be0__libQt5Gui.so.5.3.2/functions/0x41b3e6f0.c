// 功能：实现 insertImage：设置、写入或发送数据；调用 QTextCursor::insertImage、FUN_41b3fa9a、QTextFrameFormat::QTextFrameFormat、QVariant::QVariant、QTextFormat::setProperty，根据条件分支处理，返回处理结果。
// 名称：insertImage
// 地址：0x41b3e6f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertImage(QTextImageFormat const&, QTextFrameFormat::Position) */

void __thiscall QTextCursor::insertImage(QTextCursor *this,QTextFormat *param_1,int param_3)

{
  QTextObject *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QString aQStack_3c [4];
  QTextFrameFormat aQStack_38 [8];
  QVariant aQStack_30 [16];

  if ((*(int *)this != 0) && (FUN_41b3fa9a(), *(int *)(*(int *)this + 4) != 0)) {
    QTextFrameFormat::QTextFrameFormat(aQStack_38);
    ::QVariant::QVariant(aQStack_30,param_3);
    QTextFormat::setProperty((int)aQStack_38,(QVariant *)0x800);
    ::QVariant::~QVariant(aQStack_30);
    FUN_41b3fa9a(this);
    this_00 = (QTextObject *)FUN_41b2e33e(*(undefined4 *)(*(int *)this + 4),aQStack_38,0xffffffff);
    QTextFormat::QTextFormat((QTextFormat *)aQStack_30,param_1);
    QTextObject::objectIndex(this_00);
    QTextFormat::setObjectIndex((int)aQStack_30);
    FUN_41b3fa9a(this);
    FUN_41b2ff10(*(undefined4 *)(*(int *)this + 4));
    FUN_41b3fa9a(this);
    QTextCursorPrivate::remove(*(QTextCursorPrivate **)this);
    FUN_41b3fa9a(this);
    uVar1 = QTextFormatCollection::indexForFormat
                      ((QTextFormat *)(*(int *)(*(int *)this + 4) + 0x7c));
    FUN_41b3fa9a(this);
    uVar2 = *(undefined4 *)(*(int *)this + 4);
    FUN_41b3fa9a(this);
    uVar3 = *(undefined4 *)(*(int *)this + 0xc);
    QString::QString(aQStack_3c,0xfffc);
    FUN_41b2eb72(uVar2,uVar3,aQStack_3c,uVar1);
    FUN_41ad6ade(aQStack_3c);
    FUN_41b3fa9a(this);
    FUN_41b2eba8(*(undefined4 *)(*(int *)this + 4));
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_38);
  }
  return;
}
