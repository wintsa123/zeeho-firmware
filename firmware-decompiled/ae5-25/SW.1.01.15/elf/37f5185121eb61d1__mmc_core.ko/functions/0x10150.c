// 功能：实现 mmc_regulator_get_supply：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x24c、0xffffffed、0x250，返回处理结果。
// 名称：mmc_regulator_get_supply
// 地址：0x10150
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_regulator_get_supply(int param_1)

{
  *(undefined4 *)(param_1 + 0x24c) = 0xffffffed;
  *(undefined4 *)(param_1 + 0x250) = 0xffffffed;
  return 0;
}
