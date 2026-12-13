// 功能：QItemDelegate：绘制 Focus。
// 名称：drawFocus
// 地址：0x41943bc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::drawFocus(QPainter*, QStyleOptionViewItem const&, QRect const&) const */

QItemDelegate * __thiscall
QItemDelegate::drawFocus
          (QItemDelegate *this,QPainter *param_1,QStyleOptionViewItem *param_2,QRect *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  QWidget *this_00;
  QStyleOptionFocusRect aQStack_58 [8];
  uint local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  QColor aQStack_28 [20];

  if ((*(int *)(param_2 + 8) << 0x17 < 0) &&
     (iVar1 = FUN_4188a94c(param_3), this = (QItemDelegate *)0x0, iVar1 != 0)) {
    QStyleOptionFocusRect::QStyleOptionFocusRect(aQStack_58);
    QStyleOption::operator=((QStyleOption *)aQStack_58,(QStyleOption *)param_2);
    local_48 = *(undefined4 *)param_3;
    uStack_44 = *(undefined4 *)(param_3 + 4);
    uStack_40 = *(undefined4 *)(param_3 + 8);
    uStack_3c = *(undefined4 *)(param_3 + 0xc);
    local_50 = local_50 | 0x900000;
    if ((*(uint *)(param_2 + 8) & 0x8000) == 0) {
      uVar3 = 10;
    }
    else {
      uVar3 = 0xc;
    }
    piVar2 = (int *)QPalette::brush(param_2 + 0x24,~*(uint *)(param_2 + 8) & 1,uVar3);
    QColor::operator=(aQStack_28,(QColor *)(*piVar2 + 8));
    this_00 = *(QWidget **)(param_2 + 0x5c);
    if (this_00 == (QWidget *)0x0) {
      piVar2 = (int *)QApplication::style();
    }
    else {
      piVar2 = (int *)QWidget::style(this_00);
    }
    (**(code **)(*piVar2 + 0x58))(piVar2,3,aQStack_58,param_1,this_00);
    this = (QItemDelegate *)QStyleOption::~QStyleOption((QStyleOption *)aQStack_58);
  }
  return this;
}
