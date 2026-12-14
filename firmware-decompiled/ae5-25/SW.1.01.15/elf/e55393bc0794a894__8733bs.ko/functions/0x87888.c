// 功能：实现 proc_get_tx_power_limit：查询、读取或获取所需数据；调用 dump_txpwr_lmt，读写参数对象字段。
// 名称：proc_get_tx_power_limit
// 地址：0x87888
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_tx_power_limit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  dump_txpwr_lmt(param_1,*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480),param_3,
                 *(int *)(param_1 + 0x48),param_4);
  return 0;
}
