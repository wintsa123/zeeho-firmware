// 功能：实现 halrf_tssi_set_power_offset：设置、写入或发送数据；调用 _halrf_tssi_set_powerlevel_8733b，根据条件分支处理，读写参数对象字段。
// 名称：halrf_tssi_set_power_offset
// 地址：0xf0ec0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_tssi_set_power_offset(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
    _halrf_tssi_set_powerlevel_8733b();
  }
  return;
}
