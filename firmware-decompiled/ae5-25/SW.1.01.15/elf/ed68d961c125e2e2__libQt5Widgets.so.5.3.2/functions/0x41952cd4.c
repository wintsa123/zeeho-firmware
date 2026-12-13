// 功能：QStyledItemDelegate：设置 EditorData。
// 名称：setEditorData
// 地址：0x41952cd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::setEditorData(QWidget*, QModelIndex const&) const */

void __thiscall
QStyledItemDelegate::setEditorData(QStyledItemDelegate *this,QWidget *param_1,QModelIndex *param_2)

{
  char *pcVar1;
  int iVar2;
  int local_5c;
  Private aPStack_58 [8];
  uint local_50;
  QVariant aQStack_48 [16];
  QVariant aQStack_38 [28];

  FUN_418cd8be(aPStack_58,param_2,2);
  (*(code *)**(undefined4 **)param_1)(param_1);
  QMetaObject::userProperty();
  pcVar1 = (char *)QMetaProperty::name();
  QByteArray::QByteArray((QByteArray *)&local_5c,pcVar1,-1);
  if (*(int *)(local_5c + 4) != 0) {
    if ((local_50 & 0x3fffffff) == 0) {
      QObject::property((char *)aQStack_48);
      iVar2 = ::QVariant::userType();
      ::QVariant::QVariant(aQStack_38,iVar2,(void *)0x0);
      std::swap<QVariant::Private>(aPStack_58,(Private *)aQStack_38);
      ::QVariant::~QVariant(aQStack_38);
      ::QVariant::~QVariant(aQStack_48);
    }
    QObject::setProperty((char *)param_1,(QVariant *)(*(int *)(local_5c + 0xc) + local_5c));
  }
  FUN_41873c34((QByteArray *)&local_5c);
  ::QVariant::~QVariant((QVariant *)aPStack_58);
  return;
}
