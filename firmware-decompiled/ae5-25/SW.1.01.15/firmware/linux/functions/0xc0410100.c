// 功能：将调用转交给 common_invalid。
// 名称：__pabt_invalid
// 地址：0xc0410100
// 组件：Linux
// 反编译器：Ghidra 12.2

void __pabt_invalid(undefined4 param_1)

{
  common_invalid(param_1,0);
  return;
}
