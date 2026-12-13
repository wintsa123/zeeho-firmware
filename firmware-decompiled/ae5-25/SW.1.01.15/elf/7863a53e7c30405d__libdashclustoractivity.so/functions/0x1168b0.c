// 功能：QMap：按下标访问元素。
// 名称：operator[]
// 地址：0x1168b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMap<QString, QSharedPointer<OperatorWidget> >::operator[](QString const&) */

int __thiscall
QMap<QString,QSharedPointer<OperatorWidget>>::operator[]
          (QMap<QString,QSharedPointer<OperatorWidget>> *this,QString *param_1)

{
  int iVar1;
  QMap<QString,QSharedPointer<OperatorWidget>> *local_18;
  QString *pQStack_14;

  local_18 = this;
  pQStack_14 = param_1;
  detach(this);
  iVar1 = QMapData<QString,QSharedPointer<OperatorWidget>>::findNode
                    (*(QMapData<QString,QSharedPointer<OperatorWidget>> **)this,param_1);
  if (iVar1 == 0) {
    local_18 = (QMap<QString,QSharedPointer<OperatorWidget>> *)iVar1;
    pQStack_14 = (QString *)iVar1;
    iVar1 = insert(this,param_1,(QSharedPointer<OperatorWidget> *)&local_18);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
  }
  return iVar1 + 0x10;
}
