// 功能：构造 QAccessibleWidget 对象。
// 名称：QAccessibleWidget
// 地址：0x41922a44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::QAccessibleWidget(QWidget*, QAccessible::Role, QString const&) */

QAccessibleWidget * __thiscall
QAccessibleWidget::QAccessibleWidget
          (QAccessibleWidget *this,QObject *param_1,undefined4 param_3,QString *param_4)

{
  undefined4 *puVar1;

  QAccessibleObject::QAccessibleObject((QAccessibleObject *)this,param_1);
  *(undefined ***)this = &PTR__QAccessibleWidget_41a2cd94;
  *(undefined ***)(this + 8) = &PTR__QAccessibleWidget_41a2cdfc;
  puVar1 = operator_new(0xc);
  puVar1[1] = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xc) = puVar1;
  puVar1[2] = &QListData::shared_null;
  *puVar1 = param_3;
  QString::operator=((QString *)(puVar1 + 1),param_4);
  return this;
}
