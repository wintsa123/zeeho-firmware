// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapNodeBase::previousNode、FUN_4156fe40、FUN_4156f702、QMapNodeBase::nextNode、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4156ff3c
// 地址：0x4156ff3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMapNodeBase * FUN_4156ff3c(int *param_1,QMapNodeBase *param_2)

{
  int iVar1;
  uint *puVar2;
  QMapNodeBase *pQVar3;
  QMapNodeBase *pQVar4;
  int iVar5;
  QString *pQVar6;

  puVar2 = (uint *)*param_1;
  pQVar4 = (QMapNodeBase *)(puVar2 + 2);
  if (pQVar4 != param_2) {
    if (1 < *puVar2) {
      if (puVar2[3] != 0) {
        pQVar4 = (QMapNodeBase *)puVar2[5];
      }
      pQVar6 = (QString *)(param_2 + 0xc);
      iVar5 = 0;
      while (pQVar4 != param_2) {
        param_2 = (QMapNodeBase *)QMapNodeBase::previousNode(param_2);
        iVar1 = operator<((QString *)(param_2 + 0xc),pQVar6);
        if (iVar1 != 0) break;
        iVar5 = iVar5 + 1;
      }
      FUN_4156fe40(param_1);
      param_2 = (QMapNodeBase *)FUN_4156f702(*param_1,param_2 + 0xc);
      if (param_2 == (QMapNodeBase *)0x0) {
        param_2 = (QMapNodeBase *)(*param_1 + 8);
      }
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        param_2 = (QMapNodeBase *)QMapNodeBase::nextNode(param_2);
      }
    }
    pQVar4 = (QMapNodeBase *)QMapNodeBase::nextNode(param_2);
    pQVar3 = (QMapNodeBase *)*param_1;
    FUN_414d7bdc(param_2 + 0xc);
    QVariant::~QVariant((QVariant *)(param_2 + 0x10));
    QMapDataBase::freeNodeAndRebalance(pQVar3);
  }
  return pQVar4;
}
