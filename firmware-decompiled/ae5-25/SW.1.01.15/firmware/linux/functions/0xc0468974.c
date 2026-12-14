// 功能：重置 zone 的 per-cpu 页列表，释放非静态分配的 pageset 指针。
// 名称：zone_pcp_reset
// 地址：0xc0468974
// 组件：Linux
// 反编译器：Ghidra 12.2

void zone_pcp_reset(int param_1)

{
  disableIRQinterrupts();
  if (*(undefined4 **)(param_1 + 0x1c) != &DAT_c0818810) {
    free_percpu();
    *(undefined4 **)(param_1 + 0x1c) = &DAT_c0818810;
  }
  return;
}
