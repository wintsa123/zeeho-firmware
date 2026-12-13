// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref 的调用。
// 名称：node_copy
// 地址：0x4212e01a
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<EntranceInfo_t>::node_copy(QList<EntranceInfo_t>::Node*, QList<EntranceInfo_t>::Node*,
   QList<EntranceInfo_t>::Node*) */

QList<EntranceInfo_t> * __thiscall
QList<EntranceInfo_t>::node_copy
          (QList<EntranceInfo_t> *this,Node *param_1,Node *param_2,Node *param_3)

{
  undefined4 *puVar1;
  RefCount *pRVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  Node *pNVar5;

  pNVar5 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    puVar1 = operator_new(0x10);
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
    this = (QList<EntranceInfo_t> *)QtPrivate::RefCount::ref(pRVar2);
    uVar3 = puVar4[3];
    *(undefined4 **)param_1 = puVar1;
    puVar1[3] = uVar3;
  }
  return this;
}
