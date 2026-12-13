// 功能：将调用转交给 __xmlIOErr。
// 名称：FUN_00047c90
// 地址：0x47c90
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00047c90(undefined4 param_1,undefined4 param_2)

{
  __xmlIOErr(8,param_1,param_2);
  return;
}
