// 功能：QItemDelegate：更新 EditorGeometry。
// 名称：updateEditorGeometry
// 地址：0x4194539c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::updateEditorGeometry(QWidget*, QStyleOptionViewItem const&, QModelIndex const&)
   const */

void __thiscall
QItemDelegate::updateEditorGeometry
          (QItemDelegate *this,QWidget *param_1,QStyleOptionViewItem *param_2,QModelIndex *param_3)

{
  undefined1 auStack_fc [4];
  QRect aQStack_f8 [16];
  undefined4 local_e8;
  undefined4 uStack_e4;
  QStyleOptionViewItem aQStack_d8 [16];
  QStyleOptionViewItem aQStack_c8 [24];
  QVariant aQStack_b0 [80];
  undefined1 local_60;

  if (param_1 == (QWidget *)0x0) {
    return;
  }
  FUN_418cd8be(aQStack_b0,param_3,1);
  decoration(aQStack_c8,(QVariant *)this);
  ::QVariant::~QVariant(aQStack_b0);
  FUN_418cd8be(aQStack_b0,param_3,0);
  ::QVariant::toString();
  FUN_41945c2c(auStack_fc,aQStack_d8);
  FUN_4186e0ca(aQStack_d8);
  ::QVariant::~QVariant(aQStack_b0);
  local_e8 = 0;
  uStack_e4 = 0;
  FUN_41876a1c(aQStack_b0,(QPainter *)&local_e8,param_2 + 0x40);
  QPixmap::rect();
  QRect::operator&(aQStack_f8,(QRect *)aQStack_b0);
  textRectangle((QPainter *)&local_e8,(QRect *)this,(QFont *)0x0,(QString *)(param_2 + 0x10));
  FUN_418cd8be(aQStack_b0,param_3,10);
  doCheck(aQStack_d8,(QRect *)this,(QVariant *)param_2);
  ::QVariant::~QVariant(aQStack_b0);
  FUN_418a7b48(aQStack_b0,param_2);
  local_60 = 1;
  doLayout(this,(QStyleOptionViewItem *)aQStack_b0,(QRect *)aQStack_d8,aQStack_f8,(QRect *)&local_e8
           ,false);
  QWidget::setGeometry(param_1,(QRect *)&local_e8);
  FUN_418a7cdc(aQStack_b0);
  FUN_4186e0ca(auStack_fc);
  QPixmap::~QPixmap((QPixmap *)aQStack_c8);
  return;
}
