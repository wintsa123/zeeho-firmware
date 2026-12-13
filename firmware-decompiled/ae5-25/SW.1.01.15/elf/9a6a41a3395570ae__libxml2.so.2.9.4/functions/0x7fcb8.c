// 功能：将调用转交给 __xmlRaiseError。
// 名称：FUN_0007fcb8
// 地址：0x7fcb8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0007fcb8(undefined4 param_1)

{
  __xmlRaiseError(0,0,0,0,0,0x15,1,2,0,0,param_1,0,0,0,0,"Internal error : %s\n",param_1);
  return;
}
