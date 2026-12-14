// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41929b80、FUN_419298ae、QHashData::willGrow、QHashData::allocateNode、QPersistentModelIndex::QPersistentModelIndex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41929e5c
// 地址：0x41929e5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41929e5c(int *param_1,QPersistentModelIndex *param_2,undefined4 *param_3)

{
  QPersistentModelIndex *pQVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  QHashData *this;
  QPersistentModelIndex *local_24;
  undefined4 *puStack_20;

  piVar4 = param_1;
  local_24 = param_2;
  puStack_20 = param_3;
  FUN_41929b80();
  piVar2 = (int *)FUN_419298ae(param_1,param_2,&local_24);
  this = (QHashData *)*piVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      piVar2 = (int *)FUN_419298ae(param_1,param_2,&local_24);
    }
    pQVar1 = local_24;
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar2;
    piVar4[1] = (int)pQVar1;
    QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(piVar4 + 2),param_2);
    FUN_41873a42(piVar4 + 3,param_3);
    iVar3 = *param_1;
    *(undefined1 *)(piVar4 + 5) = *(undefined1 *)(param_3 + 2);
    iVar5 = *(int *)(iVar3 + 0xc);
    *piVar2 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = iVar5 + 1;
  }
  else {
    FUN_418743b6(this + 0xc,*param_3,param_3[1],(QHashData *)*param_1,piVar4);
    piVar4 = (int *)*piVar2;
    this[0x14] = *(QHashData *)(param_3 + 2);
  }
  return piVar4;
}
