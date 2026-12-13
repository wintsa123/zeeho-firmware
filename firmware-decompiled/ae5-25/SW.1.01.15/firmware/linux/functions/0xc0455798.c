// 功能：将调用转交给 __sprint_symbol。
// 名称：sprint_backtrace
// 地址：0xc0455798
// 组件：Linux
// 反编译器：Ghidra 12.2

void sprint_backtrace(undefined4 param_1,undefined4 param_2)

{
  __sprint_symbol(param_1,param_2,0xffffffff,1);
  return;
}
