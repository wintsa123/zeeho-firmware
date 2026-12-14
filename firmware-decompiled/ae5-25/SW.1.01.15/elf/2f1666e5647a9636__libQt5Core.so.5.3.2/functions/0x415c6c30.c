// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 __aeabi_uidivmod、QHashData::nextNode、FUN_415c6b64、QVariant::~QVariant、FUN_415c6614，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415c6c30
// 地址：0x415c6c30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

Node * FUN_415c6c30(int *param_1,Node *param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  int extraout_r1_00;
  Node *pNVar1;
  Node *pNVar2;
  int iVar3;

  pNVar2 = (Node *)*param_1;
  if (pNVar2 != param_2) {
    if (1 < *(uint *)(pNVar2 + 8)) {
      __aeabi_uidivmod(*(undefined4 *)(param_2 + 4),*(undefined4 *)(pNVar2 + 0x18),param_3,
                       *(uint *)(pNVar2 + 8),param_4);
      iVar3 = 0;
      for (pNVar2 = *(Node **)(*(int *)(pNVar2 + 4) + extraout_r1 * 4); pNVar2 != param_2;
          pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
        iVar3 = iVar3 + 1;
      }
      FUN_415c6b64(param_1);
      param_2 = *(Node **)(*(int *)(*param_1 + 4) + extraout_r1 * 4);
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        param_2 = (Node *)QHashData::nextNode(param_2);
      }
    }
    pNVar2 = (Node *)QHashData::nextNode(param_2);
    iVar3 = *param_1;
    __aeabi_uidivmod(*(undefined4 *)(param_2 + 4),*(undefined4 *)(iVar3 + 0x18));
    pNVar1 = (Node *)(*(int *)(iVar3 + 4) + extraout_r1_00 * 4);
    while (*(Node **)pNVar1 != param_2) {
      pNVar1 = *(Node **)pNVar1;
    }
    *(int *)pNVar1 = *(int *)param_2;
    QVariant::~QVariant((QVariant *)(param_2 + 0x18));
    FUN_415c6614(param_2 + 8);
    QHashData::freeNode((QHashData *)*param_1,param_2);
    *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + -1;
  }
  return pNVar2;
}
