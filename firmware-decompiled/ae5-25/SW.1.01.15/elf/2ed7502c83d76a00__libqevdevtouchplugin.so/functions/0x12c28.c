// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::firstNode、QHashData::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012c28
// 地址：0x12c28
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00012c28(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,int *param_5)

{
  Node *pNVar1;
  int iVar2;
  QHashData *this;
  int iVar3;
  undefined4 uVar4;

  this = (QHashData *)*param_2;
  uVar4 = 0xffffffff;
  iVar3 = -1;
  for (pNVar1 = (Node *)QHashData::firstNode(this); this != (QHashData *)pNVar1;
      pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    iVar2 = (param_3 - *(int *)(pNVar1 + 0x10)) * (param_3 - *(int *)(pNVar1 + 0x10)) +
            (param_4 - *(int *)(pNVar1 + 0x14)) * (param_4 - *(int *)(pNVar1 + 0x14));
    if ((iVar3 == -1) || (iVar2 < iVar3)) {
      uVar4 = *(undefined4 *)(pNVar1 + 0xc);
      iVar3 = iVar2;
    }
  }
  if (param_5 != (int *)0x0) {
    *param_5 = iVar3;
  }
  return uVar4;
}
