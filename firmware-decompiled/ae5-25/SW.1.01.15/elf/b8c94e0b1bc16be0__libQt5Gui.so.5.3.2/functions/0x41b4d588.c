// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// 名称：FUN_41b4d588
// 地址：0x41b4d588
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b4d588(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_24 [2];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_41b2d3b2 + 1,
                       (int)(FUN_41b2cb8a + 1),0x18);
    iVar2 = FUN_41ad6ab4(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  QHashData::willGrow((QHashData *)*param_1);
  piVar3 = (int *)FUN_41b4d348(param_1,param_2,local_24);
  piVar4 = (int *)QHashData::allocateNode(*param_1);
  *piVar4 = *piVar3;
  piVar4[1] = local_24[0];
  piVar4[2] = *param_2;
  FUN_41ad6a76();
  FUN_41b4d3d4(piVar4 + 3,param_3);
  iVar1 = *param_1;
  *piVar3 = (int)piVar4;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return piVar4;
}
