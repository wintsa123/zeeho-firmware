// 功能：实现 odm_txpowertracking_check_ce：检查条件或比较数据并返回判断结果；调用 odm_set_rf_reg、odm_txpowertracking_callback_thermal_meter，根据条件分支处理，读写参数对象字段。
// 名称：odm_txpowertracking_check_ce
// 地址：0xefac4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_txpowertracking_check_ce(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x6d4) & 1) == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x1264) >> 4 == 0) || ((*(uint *)(param_1 + 0x50) & 0x40000) == 0)) {
    if (*(char *)(param_1 + 0x1280) == '\0') {
      uVar1 = *(uint *)(param_1 + 0x50);
      if ((uVar1 & 0x32dbf) == 0) {
        if ((uVar1 & 0x40000) == 0) {
          if ((uVar1 & 0x4000) == 0) {
            odm_set_rf_reg(param_1,0,0x24,0xfffff,0x60);
          }
          else {
            odm_set_rf_reg(param_1,0,0x42,0x20000,1);
            odm_set_rf_reg(param_1,1,0x42,0x20000,1);
            odm_set_rf_reg(param_1,2,0x42,0x20000,1);
            odm_set_rf_reg(param_1,3,0x42,0x20000,1);
          }
        }
        else {
          odm_set_rf_reg(param_1,0,0x42,0x80000,1);
          odm_set_rf_reg(param_1,0,0x42,0x80000,0);
          odm_set_rf_reg(param_1,0,0x42,0x80000,1);
          odm_set_rf_reg(param_1,1,0x42,0x80000,1);
          odm_set_rf_reg(param_1,1,0x42,0x80000,0);
          odm_set_rf_reg(param_1,1,0x42,0x80000,1);
        }
      }
      else {
        odm_set_rf_reg(param_1,0,0x42,0x30000,3);
      }
      *(undefined1 *)(param_1 + 0x1280) = 1;
    }
    else {
      if ((*(uint *)(param_1 + 0x50) & 0x44000) == 0) {
        odm_txpowertracking_callback_thermal_meter(param_1);
      }
      *(undefined1 *)(param_1 + 0x1280) = 0;
    }
  }
  return;
}
