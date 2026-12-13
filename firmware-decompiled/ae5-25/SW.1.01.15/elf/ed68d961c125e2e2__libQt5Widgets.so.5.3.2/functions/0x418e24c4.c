// 功能：QLineEdit：设置 ReadOnly。
// 名称：setReadOnly
// 地址：0x418e24c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setReadOnly(bool) */

void QLineEdit::setReadOnly(bool param_1)

{
  QCursor *this;
  uint in_r1;
  undefined4 uVar1;
  int iVar2;
  QCursor *pQVar3;
  QCursor aQStack_1c [8];

  this = (QCursor *)(uint)param_1;
  iVar2 = *(int *)(this + 4);
  if (-((int)((uint)(byte)(*(QWidgetLineControl **)(iVar2 + 0x100))[0x24] << 0x1d) >> 0x1f) != in_r1
     ) {
    pQVar3 = this;
    QWidgetLineControl::setReadOnly(*(QWidgetLineControl **)(iVar2 + 0x100),SUB41(in_r1,0));
    FUN_418e10cc(iVar2,in_r1 ^ 1);
    QWidget::setAttribute(this,0x58,in_r1 ^ 1);
    QWidget::setAttribute
              (this,0xe,((*(byte *)(*(int *)(iVar2 + 0x100) + 0x24) ^ 4) & 7) >> 2,
               *(int *)(iVar2 + 0x100),pQVar3);
    if (in_r1 == 0) {
      uVar1 = 4;
    }
    else {
      uVar1 = 0;
    }
    QCursor::QCursor(aQStack_1c,uVar1);
    QWidget::setCursor(this);
    QCursor::~QCursor(aQStack_1c);
    QWidget::update((QWidget *)this);
  }
  return;
}
