// 功能：实现 phy_is_tx_power_limit_needed：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x2f42、0x4558，返回处理结果。
// 名称：phy_is_tx_power_limit_needed
// 地址：0xa0ef8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool phy_is_tx_power_limit_needed(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(*(int *)(*(int *)(param_1 + 0x14) + 0x104) + 0x2f42);
  if (cVar1 == '\x01') {
    return true;
  }
  if (cVar1 == '\x02') {
    return *(char *)(*(int *)(param_1 + 0x4558) + 0x77f) == '\x01';
  }
  return false;
}
