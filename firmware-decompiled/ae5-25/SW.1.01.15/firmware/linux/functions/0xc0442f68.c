// 功能：将调用转交给 __synchronize_srcu。
// 名称：synchronize_srcu_expedited
// 地址：0xc0442f68
// 组件：Linux
// 反编译器：Ghidra 12.2

void synchronize_srcu_expedited(undefined4 param_1)

{
  __synchronize_srcu(param_1,0xc);
  return;
}
