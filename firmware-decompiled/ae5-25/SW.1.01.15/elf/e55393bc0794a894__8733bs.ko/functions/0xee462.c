// 功能：功能未能确认；可见对 config_phydm_trx_mode_8733b 的调用。
// 名称：phydm_api_trx_mode
// 地址：0xee462
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_api_trx_mode(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0x1000000) {
    config_phydm_trx_mode_8733b(param_1);
  }
  return;
}
