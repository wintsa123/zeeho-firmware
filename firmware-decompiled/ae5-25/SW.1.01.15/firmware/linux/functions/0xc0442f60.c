// 功能：将调用转交给 __synchronize_srcu。
// 名称：synchronize_srcu
// 地址：0xc0442f60
// 组件：Linux
// 反编译器：Ghidra 12.2

void synchronize_srcu(undefined4 param_1)

{
  __synchronize_srcu(param_1,2);
  return;
}
