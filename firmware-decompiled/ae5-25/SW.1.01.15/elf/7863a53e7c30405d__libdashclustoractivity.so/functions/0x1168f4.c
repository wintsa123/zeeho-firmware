// 功能：通过字符串键在菜单映射中取得控件槽位，登记操作控件的共享指针。
// 名称：RegisetWidget
// 地址：0x1168f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::RegisetWidget(QString, QSharedPointer<OperatorWidget>) */

void __thiscall Menu::RegisetWidget(Menu *this,QString *param_2,QSharedPointer *param_3)

{
  QSharedPointer<OperatorWidget> *this_00;

  this_00 = (QSharedPointer<OperatorWidget> *)
            QMap<QString,QSharedPointer<OperatorWidget>>::operator[]
                      ((QMap<QString,QSharedPointer<OperatorWidget>> *)(this + 0x6c),param_2);
  QSharedPointer<OperatorWidget>::operator=(this_00,param_3);
  return;
}
