// 功能：将调用转交给 deactivate_super。
// 名称：devpts_release
// 地址：0xc04d1ea0
// 组件：Linux
// 反编译器：Ghidra 12.2

void devpts_release(int param_1)

{
  deactivate_super(*(undefined4 *)(param_1 + 0x38));
  return;
}
