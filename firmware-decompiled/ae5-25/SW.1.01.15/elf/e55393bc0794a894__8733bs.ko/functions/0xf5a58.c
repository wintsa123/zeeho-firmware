// 功能：实现 odm_txpowertracking_direct_ce：处理相关业务逻辑；调用 odm_set_rf_reg、odm_txpowertracking_callback_thermal_meter，根据条件分支处理，读写参数对象字段。
// 名称：odm_txpowertracking_direct_ce
// 地址：0xf5a58
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_txpowertracking_direct_ce(int param_1)

{
  if ((*(uint *)(param_1 + 0x2784) & 1) == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x50) & 0x1040000) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x36dbf) == 0) {
      odm_set_rf_reg(param_1,0,0x24,0xfffff,0x60);
    }
    else {
      odm_set_rf_reg(param_1,0,0x42,0x30000,3);
    }
    if ((*(uint *)(param_1 + 0x50) & 0x44000) == 0) {
      odm_txpowertracking_callback_thermal_meter(param_1);
    }
  }
  return;
}
