// 功能：功能未能确认。
// 名称：phy_is_tx_power_limit_needed
// 地址：0x9eeee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phy_is_tx_power_limit_needed(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(*(int *)(*(int *)(param_1 + 0x14) + 0xf8) + 0x2ee9);
  if (cVar1 == '\x01') {
    return true;
  }
  if (cVar1 == '\x02') {
    return *(char *)(*(int *)(param_1 + 0x44f0) + 0x4a3) == '\x01';
  }
  return false;
}
