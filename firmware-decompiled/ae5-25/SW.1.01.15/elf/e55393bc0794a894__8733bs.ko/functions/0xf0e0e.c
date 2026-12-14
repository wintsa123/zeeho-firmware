// 功能：实现 halrf_do_tssi：处理相关业务逻辑；调用 halrf_rfk_power_save、halrf_do_tssi_8733b，根据条件分支处理，读写参数对象字段。
// 名称：halrf_do_tssi
// 地址：0xf0e0e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_do_tssi(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0x1000000) {
    halrf_rfk_power_save(param_1,0);
    halrf_do_tssi_8733b(param_1);
    halrf_rfk_power_save(param_1,1);
    return;
  }
  return;
}
