// 功能：QList<ComDeviceInfo> 节点复制：逐元素新建节点、拷贝 QString 指针并递增引用计数。
// 名称：node_copy
// 地址：0x41ea022a
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<ComDeviceInfo>::node_copy(QList<ComDeviceInfo>::Node*, QList<ComDeviceInfo>::Node*,
   QList<ComDeviceInfo>::Node*) */

QList<ComDeviceInfo> * __thiscall
QList<ComDeviceInfo>::node_copy
          (QList<ComDeviceInfo> *this,Node *param_1,Node *param_2,Node *param_3)

{
  undefined4 *puVar1;
  RefCount *this_00;
  undefined4 uVar2;
  Node *pNVar3;
  undefined4 *puVar4;

  pNVar3 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    puVar1 = operator_new(8);
    pNVar3 = pNVar3 + 4;
    puVar4 = *(undefined4 **)pNVar3;
    this_00 = (RefCount *)*puVar4;
    *puVar1 = this_00;
    this = (QList<ComDeviceInfo> *)QtPrivate::RefCount::ref(this_00);
    uVar2 = puVar4[1];
    *(undefined4 **)param_1 = puVar1;
    puVar1[1] = uVar2;
  }
  return this;
}
