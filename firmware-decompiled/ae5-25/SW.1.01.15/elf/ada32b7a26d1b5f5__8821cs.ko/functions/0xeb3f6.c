// 功能：实现 halrf_rf_lna_setting：处理相关业务逻辑；调用 halrf_rf_lna_setting_8821c，根据条件分支处理，读写参数对象字段。
// 名称：halrf_rf_lna_setting
// 地址：0xeb3f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_rf_lna_setting(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0x2000) {
    halrf_rf_lna_setting_8821c();
  }
  return;
}
