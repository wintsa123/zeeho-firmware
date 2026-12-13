// 功能：将调用转交给 common_invalid。
// 名称：__dabt_invalid
// 地址：0xc0410114
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dabt_invalid(undefined4 param_1)

{
  common_invalid(param_1,1);
  return;
}
