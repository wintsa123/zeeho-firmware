// 功能：功能未能确认；函数体调用了 FUN_0004e848、FUN_0004db40。
// 名称：FUN_0004e878
// 地址：0x4e878
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004e878(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0004e848(param_1,1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0004db40(param_1,param_2,param_3,1);
    return 0;
  }
  return iVar1;
}
