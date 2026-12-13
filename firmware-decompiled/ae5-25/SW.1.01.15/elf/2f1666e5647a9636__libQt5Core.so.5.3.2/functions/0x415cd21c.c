// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// 名称：FUN_415cd21c
// 地址：0x415cd21c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415cd21c(int *param_1,int *param_2,QString *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QHashData *this;
  int *piVar4;
  int local_24 [2];

  if (1 < *(uint *)((QHashData *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((QHashData *)*param_1,(_func_void_Node_ptr_void_ptr *)&LAB_4157bb10_1,
                       FUN_4157bb32 + 1,0x10,4);
    iVar2 = FUN_414d5546(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((QHashData *)*param_1,FUN_4157bb32 + 1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_4157bc10(param_1,param_2,local_24);
  this = (QHashData *)*piVar3;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
      QHashData::rehash(this,*(short *)(this + 0x16) + 1);
      piVar3 = (int *)FUN_4157bc10(param_1,param_2,local_24);
    }
    piVar4 = (int *)QHashData::allocateNode((QHashData *)*param_1,4);
    *piVar4 = *piVar3;
    piVar4[1] = local_24[0];
    piVar4[2] = *param_2;
    FUN_414d5462();
    piVar4[3] = *(int *)param_3;
    FUN_414d5462();
    iVar1 = *param_1;
    *piVar3 = (int)piVar4;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  else {
    QString::operator=((QString *)(this + 0xc),param_3);
    piVar4 = (int *)*piVar3;
  }
  return piVar4;
}
