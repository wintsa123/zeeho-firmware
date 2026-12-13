// 功能：功能未能确认。
// 名称：phy_is_tx_power_by_rate_needed
// 地址：0xa0f2c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool phy_is_tx_power_by_rate_needed(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(*(int *)(*(int *)(param_1 + 0x14) + 0x104) + 0x2f43);
  if (cVar1 == '\x01') {
    return true;
  }
  if (cVar1 == '\x02') {
    return *(char *)(*(int *)(param_1 + 0x4558) + 0x77f) != '\x02';
  }
  return false;
}
