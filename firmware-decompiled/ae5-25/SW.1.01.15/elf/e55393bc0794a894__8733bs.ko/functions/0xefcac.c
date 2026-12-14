// 功能：实现 halrf_rfk_power_save：设置、写入或发送数据；调用 halrf_rfk_power_save_8733b，根据条件分支处理，读写参数对象字段。
// 名称：halrf_rfk_power_save
// 地址：0xefcac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_rfk_power_save(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0x1000000) {
    halrf_rfk_power_save_8733b();
  }
  return;
}
