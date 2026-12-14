// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapNodeBase::previousNode、FUN_414dd082、FUN_414dcf60、QMapNodeBase::nextNode、QMapDataBase::freeNodeAndRebalance，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414dd13c
// 地址：0x414dd13c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMapNodeBase * FUN_414dd13c(int *param_1,QMapNodeBase *param_2)

{
  QMapNodeBase *this;
  uint *puVar1;
  QMapNodeBase *pQVar2;
  int iVar3;
  int iVar4;

  puVar1 = (uint *)*param_1;
  pQVar2 = (QMapNodeBase *)(puVar1 + 2);
  if (pQVar2 != param_2) {
    if (1 < *puVar1) {
      if (puVar1[3] != 0) {
        pQVar2 = (QMapNodeBase *)puVar1[5];
      }
      iVar4 = 0;
      this = param_2;
      while (pQVar2 != this) {
        this = (QMapNodeBase *)QMapNodeBase::previousNode(this);
        if (*(int *)(this + 0xc) < (int)*(uint *)(param_2 + 0xc)) break;
        iVar4 = iVar4 + 1;
      }
      FUN_414dd082(param_1);
      iVar3 = *param_1;
      param_2 = (QMapNodeBase *)FUN_414dcf60(iVar3,this + 0xc);
      if (param_2 == (QMapNodeBase *)0x0) {
        param_2 = (QMapNodeBase *)(iVar3 + 8);
      }
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        param_2 = (QMapNodeBase *)QMapNodeBase::nextNode(param_2);
      }
    }
    pQVar2 = (QMapNodeBase *)QMapNodeBase::nextNode(param_2);
    QMapDataBase::freeNodeAndRebalance((QMapNodeBase *)*param_1);
  }
  return pQVar2;
}
