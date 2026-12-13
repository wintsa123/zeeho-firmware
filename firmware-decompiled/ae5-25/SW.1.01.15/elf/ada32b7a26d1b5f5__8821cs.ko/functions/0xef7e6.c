// 功能：功能未能确认；可见对 odm_txpowertracking_init、odm_clear_txpowertracking_state 的调用。
// 名称：phydm_rf_init
// 地址：0xef7e6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_rf_init(undefined4 param_1)

{
  odm_txpowertracking_init();
  odm_clear_txpowertracking_state(param_1);
  return;
}
