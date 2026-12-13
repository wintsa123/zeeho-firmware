// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x93070
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<_FilterInfo> >::node_copy(QList<QSharedPointer<_FilterInfo> >::Node*,
   QList<QSharedPointer<_FilterInfo> >::Node*, QList<QSharedPointer<_FilterInfo> >::Node*) */

QList<QSharedPointer<_FilterInfo>> * __thiscall
QList<QSharedPointer<_FilterInfo>>::node_copy
          (QList<QSharedPointer<_FilterInfo>> *this,Node *param_1,Node *param_2,Node *param_3)

{
  QSharedPointer<_FilterInfo> *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(8);
    pNVar1 = pNVar1 + 4;
    this = (QList<QSharedPointer<_FilterInfo>> *)
           QSharedPointer<_FilterInfo>::QSharedPointer(this_00,*(QSharedPointer **)pNVar1);
    *(QSharedPointer<_FilterInfo> **)param_1 = this_00;
  }
  return this;
}
