// 功能：初始化 cpu_present。
// 名称：init_cpu_present
// 地址：0xc041f5ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_cpu_present(undefined4 *param_1)

{
  DAT_c0800824 = *param_1;
  return;
}
