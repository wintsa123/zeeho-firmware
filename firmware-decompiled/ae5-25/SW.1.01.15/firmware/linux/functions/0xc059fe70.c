// 功能：将调用转交给 revalidate_disk。
// 名称：sd_rescan
// 地址：0xc059fe70
// 组件：Linux
// 反编译器：Ghidra 12.2

void sd_rescan(int param_1)

{
  revalidate_disk(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x140));
  return;
}
