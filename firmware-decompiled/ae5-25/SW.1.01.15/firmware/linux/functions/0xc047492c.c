// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：vmstat_stop
// 地址：0xc047492c
// 组件：Linux
// 反编译器：Ghidra 12.2

void vmstat_stop(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}
