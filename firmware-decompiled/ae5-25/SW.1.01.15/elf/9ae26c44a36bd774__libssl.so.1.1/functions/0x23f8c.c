// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_00023f8c
// 地址：0x23f8c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00023f8c(undefined4 param_1,int param_2,size_t param_3)

{
  int iVar1;
  void *apvStack_14 [2];

  if (param_3 == 0) {
    return true;
  }
  iVar1 = FUN_00023d90(param_1,param_3,apvStack_14);
  if (iVar1 != 0) {
    memset(apvStack_14[0],param_2,param_3);
  }
  return iVar1 != 0;
}
