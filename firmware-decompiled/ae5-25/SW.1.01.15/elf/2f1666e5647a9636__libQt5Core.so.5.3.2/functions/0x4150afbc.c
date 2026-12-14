// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4150af72、QMapDataBase::createNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4150afbc
// 地址：0x4150afbc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMapNodeBase * FUN_4150afbc(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  QMapDataBase *this;
  QMapNodeBase *pQVar1;
  bool bVar2;
  QMapDataBase *pQVar3;
  QMapNodeBase *pQVar4;
  QMapNodeBase *pQVar5;

  FUN_4150af72();
  this = (QMapDataBase *)*param_1;
  bVar2 = true;
  pQVar4 = (QMapNodeBase *)0x0;
  pQVar3 = this + 8;
  pQVar5 = *(QMapNodeBase **)(this + 0xc);
  while (pQVar5 != (QMapNodeBase *)0x0) {
    bVar2 = *param_2 <= *(int *)(pQVar5 + 0xc);
    if (bVar2) {
      pQVar1 = *(QMapNodeBase **)(pQVar5 + 4);
      pQVar4 = pQVar5;
    }
    else {
      pQVar1 = *(QMapNodeBase **)(pQVar5 + 8);
    }
    pQVar3 = (QMapDataBase *)pQVar5;
    pQVar5 = pQVar1;
  }
  if ((pQVar4 == (QMapNodeBase *)0x0) || (*param_2 < *(int *)(pQVar4 + 0xc))) {
    pQVar4 = (QMapNodeBase *)QMapDataBase::createNode(this,0x14,4,(QMapNodeBase *)pQVar3,bVar2);
    *(int *)(pQVar4 + 0xc) = *param_2;
    *(undefined4 *)(pQVar4 + 0x10) = *param_3;
  }
  else {
    *(undefined4 *)(pQVar4 + 0x10) = *param_3;
  }
  return pQVar4;
}
