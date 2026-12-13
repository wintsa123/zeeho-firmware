// 功能：将 param_2 写入 param_1 偏移 0xd08 处的字段。
// 名称：rtw_sdio_set_irq_thd
// 地址：0x6d98a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sdio_set_irq_thd(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xd08) = param_2;
  return;
}
