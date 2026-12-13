// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x65a7c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<SetupPage> >::node_copy(QList<QSharedPointer<SetupPage> >::Node*,
   QList<QSharedPointer<SetupPage> >::Node*, QList<QSharedPointer<SetupPage> >::Node*) */

QList<QSharedPointer<SetupPage>> * __thiscall
QList<QSharedPointer<SetupPage>>::node_copy
          (QList<QSharedPointer<SetupPage>> *this,Node *param_1,Node *param_2,Node *param_3)

{
  QSharedPointer<SetupPage> *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(8);
    pNVar1 = pNVar1 + 4;
    this = (QList<QSharedPointer<SetupPage>> *)
           QSharedPointer<SetupPage>::QSharedPointer(this_00,*(QSharedPointer **)pNVar1);
    *(QSharedPointer<SetupPage> **)param_1 = this_00;
  }
  return this;
}
