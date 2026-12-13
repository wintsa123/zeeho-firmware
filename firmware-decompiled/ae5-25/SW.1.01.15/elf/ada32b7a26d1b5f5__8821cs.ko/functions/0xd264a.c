// 功能：功能未能确认；可见对 query_phydm_txbf_capability_8821c 的调用。
// 名称：query_phydm_txbf_capability
// 地址：0xd264a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void query_phydm_txbf_capability(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0x2000) {
    query_phydm_txbf_capability_8821c(param_1);
  }
  return;
}
