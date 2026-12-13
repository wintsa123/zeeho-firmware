// 功能：将调用转交给 __xmlRaiseError。
// 名称：FUN_0006e13c
// 地址：0x6e13c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006e13c(undefined4 param_1)

{
  __xmlRaiseError(0,0,0,0,0,0x15,1,2,0,0,param_1,0,0,0,0,"Internal error : %s\n",param_1);
  return;
}
