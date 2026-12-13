// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// 名称：FUN_419748ac
// 地址：0x419748ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_419748ac(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_1c [2];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_4195f52c_1,(int)&DAT_4195f505,0xc);
    iVar2 = FUN_4186e0b6(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_41961014(param_1,param_2,local_1c);
  iVar1 = *piVar3;
  if (iVar1 == *param_1) {
    if (*(int *)(iVar1 + 0x18) <= *(int *)(iVar1 + 0xc)) {
      QHashData::rehash(iVar1);
      piVar3 = (int *)FUN_41961014(param_1,param_2,local_1c);
    }
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    iVar1 = *param_1;
    *piVar4 = *piVar3;
    piVar4[1] = local_1c[0];
    piVar4[2] = *param_2;
    iVar2 = *(int *)(iVar1 + 0xc);
    *piVar3 = (int)piVar4;
    *(int *)(iVar1 + 0xc) = iVar2 + 1;
  }
  return param_1;
}
