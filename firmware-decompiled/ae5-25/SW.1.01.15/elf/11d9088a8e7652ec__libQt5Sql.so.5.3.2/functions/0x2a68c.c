// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// 名称：FUN_0002a68c
// 地址：0x2a68c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0002a68c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_1c;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_0002a162 + 1,
                       (int)&LAB_0002a1ba_1,0x10);
    iVar2 = FUN_0001f492(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_0002a610(param_1,param_2,&local_1c);
  piVar4 = (int *)*piVar3;
  if (piVar4 == (int *)*param_1) {
    if (piVar4[6] <= piVar4[3]) {
      QHashData::rehash((int)piVar4);
      piVar3 = (int *)FUN_0002a610(param_1,param_2,&local_1c);
    }
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar3;
    piVar4[1] = local_1c;
    piVar4[2] = *param_2;
    FUN_0001f3dc();
    iVar1 = *param_1;
    piVar4[3] = 0;
    iVar2 = *(int *)(iVar1 + 0xc);
    *piVar3 = (int)piVar4;
    *(int *)(iVar1 + 0xc) = iVar2 + 1;
  }
  return piVar4 + 3;
}
