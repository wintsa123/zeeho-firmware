// 功能：将调用转交给 __xmlSimpleError。
// 名称：FUN_00089cfc
// 地址：0x89cfc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00089cfc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __xmlSimpleError(0xf,2,param_1,0,param_2,param_2,param_3);
  return;
}
