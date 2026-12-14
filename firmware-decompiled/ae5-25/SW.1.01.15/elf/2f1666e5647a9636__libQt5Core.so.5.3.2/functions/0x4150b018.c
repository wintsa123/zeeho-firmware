// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4150ac72、QMapNodeBase::previousNode、FUN_4150af72、QMapDataBase::createNode、FUN_41509fd4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4150b018
// 地址：0x4150b018
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4150b018(undefined4 *param_1)

{
  QMapDataBase *this;
  int iVar1;
  bool bVar2;
  QMapNodeBase *pQVar3;
  QMapDataBase *pQVar4;
  QMapNodeBase *this_00;
  QMapNodeBase *pQVar5;
  QMapNodeBase *pQVar6;
  int local_1c [2];

  FUN_4150ac72(local_1c);
  this_00 = (QMapNodeBase *)(local_1c[0] + 8);
  if (*(int *)(local_1c[0] + 0xc) != 0) {
    pQVar5 = *(QMapNodeBase **)(local_1c[0] + 0x14);
    while (pQVar5 != this_00) {
      this_00 = (QMapNodeBase *)QMapNodeBase::previousNode(this_00);
      FUN_4150af72(param_1);
      this = (QMapDataBase *)*param_1;
      bVar2 = true;
      pQVar6 = *(QMapNodeBase **)(this + 0xc);
      pQVar4 = this + 8;
      while (pQVar3 = pQVar6, pQVar3 != (QMapNodeBase *)0x0) {
        bVar2 = *(int *)(this_00 + 0xc) <= *(int *)(pQVar3 + 0xc);
        if (bVar2) {
          pQVar6 = *(QMapNodeBase **)(pQVar3 + 4);
        }
        else {
          pQVar6 = *(QMapNodeBase **)(pQVar3 + 8);
        }
        pQVar4 = (QMapDataBase *)pQVar3;
      }
      iVar1 = QMapDataBase::createNode(this,0x14,4,(QMapNodeBase *)pQVar4,bVar2);
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(this_00 + 0xc);
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(this_00 + 0x10);
    }
  }
  FUN_41509fd4(local_1c);
  return param_1;
}
