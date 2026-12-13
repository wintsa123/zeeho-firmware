// 功能：将调用转交给 __xmlRaiseError。
// 名称：FUN_00073d9c
// 地址：0x73d9c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00073d9c(undefined4 param_1)

{
  __xmlRaiseError(0,0,0,0,0,0xd,2,2,0,0,param_1,0,0,0,0,"Memory allocation failed : %s\n",param_1);
  return;
}
