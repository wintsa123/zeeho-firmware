// 功能：实现 phydm_rf_init：初始化、分配或创建对象并建立所需关联；调用 odm_txpowertracking_init、odm_clear_txpowertracking_state。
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
