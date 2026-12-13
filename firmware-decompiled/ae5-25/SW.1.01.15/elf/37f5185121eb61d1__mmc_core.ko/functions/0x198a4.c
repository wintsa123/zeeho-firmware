// 功能：添加 quirk。
// 名称：add_quirk
// 地址：0x198a4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void add_quirk(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) | param_2;
  return;
}
