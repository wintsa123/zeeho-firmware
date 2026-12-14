// 功能：QList<QSharedPointer<SetupItem>>::node_copy：逐个分配 8 字节节点复制共享指针并递增引用计数。
// 名称：node_copy
// 地址：0x64f88
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<SetupItem> >::node_copy(QList<QSharedPointer<SetupItem> >::Node*,
   QList<QSharedPointer<SetupItem> >::Node*, QList<QSharedPointer<SetupItem> >::Node*) */

QList<QSharedPointer<SetupItem>> * __thiscall
QList<QSharedPointer<SetupItem>>::node_copy
          (QList<QSharedPointer<SetupItem>> *this,Node *param_1,Node *param_2,Node *param_3)

{
  QList<QSharedPointer<SetupItem>> *pQVar1;
  int iVar2;
  Node *pNVar3;

  pNVar3 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    pQVar1 = operator_new(8);
    pNVar3 = pNVar3 + 4;
    iVar2 = (*(undefined4 **)pNVar3)[1];
    *(undefined4 *)pQVar1 = **(undefined4 **)pNVar3;
    *(int *)(pQVar1 + 4) = iVar2;
    this = pQVar1;
    if (iVar2 != 0) {
      this = (QList<QSharedPointer<SetupItem>> *)FUN_00064ab8(pQVar1 + 4);
    }
    *(QList<QSharedPointer<SetupItem>> **)param_1 = pQVar1;
  }
  return this;
}
