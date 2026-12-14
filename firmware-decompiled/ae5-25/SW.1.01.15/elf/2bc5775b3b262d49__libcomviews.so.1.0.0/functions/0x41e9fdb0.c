// 功能：QList<QSharedPointer<SetupDeviceInfo>> 节点复制：逐元素新建共享指针包装并递增控制块强弱计数。
// 名称：node_copy
// 地址：0x41e9fdb0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<SetupDeviceInfo> >::node_copy(QList<QSharedPointer<SetupDeviceInfo>
   >::Node*, QList<QSharedPointer<SetupDeviceInfo> >::Node*, QList<QSharedPointer<SetupDeviceInfo>
   >::Node*) */

QList<QSharedPointer<SetupDeviceInfo>> * __thiscall
QList<QSharedPointer<SetupDeviceInfo>>::node_copy
          (QList<QSharedPointer<SetupDeviceInfo>> *this,Node *param_1,Node *param_2,Node *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  Node *pNVar5;

  pNVar5 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    puVar2 = operator_new(8);
    pNVar5 = pNVar5 + 4;
    puVar4 = *(undefined4 **)pNVar5;
    *puVar2 = *puVar4;
    piVar3 = (int *)puVar4[1];
    puVar2[1] = piVar3;
    this = (QList<QSharedPointer<SetupDeviceInfo>> *)0x0;
    if (piVar3 != (int *)0x0) {
      QBasicAtomicOps<4>::ref<int>(piVar3);
      bVar1 = QBasicAtomicOps<4>::ref<int>((int *)(puVar2[1] + 4));
      this = (QList<QSharedPointer<SetupDeviceInfo>> *)(uint)bVar1;
    }
    *(undefined4 **)param_1 = puVar2;
  }
  return this;
}
