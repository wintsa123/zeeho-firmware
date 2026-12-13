// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// 名称：FUN_4159c68c
// 地址：0x4159c68c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159c68c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QHashData *this;
  int *piVar4;
  int local_1c [2];

  if (1 < *(uint *)((QHashData *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((QHashData *)*param_1,(_func_void_Node_ptr_void_ptr *)&LAB_4158aefe_1,
                       (_func_void_Node_ptr *)&DAT_4158aed9,0xc,4);
    iVar2 = FUN_414d5546(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((QHashData *)*param_1,(_func_void_Node_ptr *)&DAT_4158aed9);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_4158c07a(param_1,param_2,local_1c);
  this = (QHashData *)*piVar3;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
      QHashData::rehash(this,*(short *)(this + 0x16) + 1);
      piVar3 = (int *)FUN_4158c07a(param_1,param_2,local_1c);
    }
    piVar4 = (int *)QHashData::allocateNode((QHashData *)*param_1,4);
    iVar1 = *param_1;
    *piVar4 = *piVar3;
    piVar4[1] = local_1c[0];
    piVar4[2] = *param_2;
    iVar2 = *(int *)(iVar1 + 0xc);
    *piVar3 = (int)piVar4;
    *(int *)(iVar1 + 0xc) = iVar2 + 1;
  }
  return;
}
