// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_414d5546、QHashData::free_helper、FUN_4151b75c、QHashData::rehash，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4151b804
// 地址：0x4151b804
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4151b804(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QHashData *this;
  int *piVar4;
  int local_24 [2];

  if (1 < *(uint *)((QHashData *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper((QHashData *)*param_1,FUN_4151b5ea + 1,FUN_4151b610 + 1,0x14,4)
    ;
    iVar2 = FUN_414d5546(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((QHashData *)*param_1,FUN_4151b610 + 1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_4151b75c(param_1,param_2,local_24);
  this = (QHashData *)*piVar3;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
      QHashData::rehash(this,*(short *)(this + 0x16) + 1);
      piVar3 = (int *)FUN_4151b75c(param_1,param_2,local_24);
    }
    piVar4 = (int *)QHashData::allocateNode((QHashData *)*param_1,4);
    *piVar4 = *piVar3;
    piVar4[1] = local_24[0];
    piVar4[2] = *param_2;
    FUN_414d5462();
    iVar1 = param_3[1];
    piVar4[3] = *param_3;
    piVar4[4] = iVar1;
    FUN_414d5462();
    iVar1 = *param_1;
    *piVar3 = (int)piVar4;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  else {
    *(int *)(this + 0xc) = *param_3;
    QByteArray::operator=((QByteArray *)(this + 0x10),(QByteArray *)(param_3 + 1));
    piVar4 = (int *)*piVar3;
  }
  return piVar4;
}
