// 功能：QList<configItem>::node_copy：新分配 0x18 字节配置项节点，逐项复制四个 QString 共享指针（各增引用）及一个整数与一个共享指针，后者非空时增引用。
// 名称：node_copy
// 地址：0x114848
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<configItem>::node_copy(QList<configItem>::Node*, QList<configItem>::Node*,
   QList<configItem>::Node*) */

QList<configItem> * __thiscall
QList<configItem>::node_copy(QList<configItem> *this,Node *param_1,Node *param_2,Node *param_3)

{
  undefined4 *puVar1;
  RefCount *pRVar2;
  int iVar3;
  undefined4 *puVar4;
  Node *pNVar5;

  pNVar5 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    puVar1 = operator_new(0x18);
    pNVar5 = pNVar5 + 4;
    puVar4 = *(undefined4 **)pNVar5;
    pRVar2 = (RefCount *)*puVar4;
    *puVar1 = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
    pRVar2 = (RefCount *)puVar4[1];
    puVar1[1] = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
    pRVar2 = (RefCount *)puVar4[2];
    puVar1[2] = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
    pRVar2 = (RefCount *)puVar4[3];
    puVar1[3] = pRVar2;
    this = (QList<configItem> *)QtPrivate::RefCount::ref(pRVar2);
    puVar1[4] = puVar4[4];
    iVar3 = puVar4[5];
    puVar1[5] = iVar3;
    if (iVar3 != 0) {
      this = (QList<configItem> *)FUN_00114172(puVar1 + 5);
    }
    *(undefined4 **)param_1 = puVar1;
  }
  return this;
}
