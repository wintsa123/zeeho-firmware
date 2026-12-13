// 功能：将调用转交给 __xmlRaiseError。
// 名称：FUN_00067294
// 地址：0x67294
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00067294(undefined4 param_1)

{
  __xmlRaiseError(0,0,0,0,0,0xc,2,3,0,0,param_1,0,0,0,0,"Memory allocation failed : %s\n",param_1);
  return;
}
