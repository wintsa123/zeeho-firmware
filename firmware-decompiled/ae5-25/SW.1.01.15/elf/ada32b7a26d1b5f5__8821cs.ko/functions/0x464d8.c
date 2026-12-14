// 功能：实现 trx_num_to_rf_type：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：trx_num_to_rf_type
// 地址：0x464d8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 trx_num_to_rf_type(int param_1,int param_2)

{
  if (3 < (param_1 - 1U & 0xff)) {
    return 0x10;
  }
  if ((param_2 - 1U & 0xff) < 4) {
    return _rf_type_to_rf_rx_cnt[param_2 + (param_1 + -1) * 4 + 0xf];
  }
  return 0x10;
}
