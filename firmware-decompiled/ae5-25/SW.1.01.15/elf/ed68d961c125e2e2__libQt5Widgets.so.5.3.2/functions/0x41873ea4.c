// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// 名称：FUN_41873ea4
// 地址：0x41873ea4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41873ea4(int *param_1,int *param_2,QPalette *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QHashData *this;
  int *piVar4;
  int local_24 [2];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_41873bba + 1,
                       (int)(FUN_41873c4e + 1),0x14);
    iVar2 = FUN_4186e0b6(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_41873e46(param_1,param_2,local_24);
  this = (QHashData *)*piVar3;
  if (this == (QHashData *)*param_1) {
    iVar1 = QHashData::willGrow(this);
    if (iVar1 != 0) {
      piVar3 = (int *)FUN_41873e46(param_1,param_2,local_24);
    }
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar3;
    piVar4[1] = local_24[0];
    piVar4[2] = *param_2;
    FUN_4186dff2();
    QPalette::QPalette((QPalette *)(piVar4 + 3),param_3);
    iVar1 = *param_1;
    *piVar3 = (int)piVar4;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  else {
    QPalette::operator=((QPalette *)(this + 0xc),param_3);
    piVar4 = (int *)*piVar3;
  }
  return piVar4;
}
