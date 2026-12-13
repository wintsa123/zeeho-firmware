// 功能：将调用转交给 proc_lookup_de。
// 名称：proc_lookup
// 地址：0xc04c70e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_lookup(int param_1,undefined4 param_2)

{
  proc_lookup_de(*(undefined4 *)(param_1 + -0x1c),param_1,param_2);
  return;
}
