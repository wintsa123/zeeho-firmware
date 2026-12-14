// 功能：实现 phydm_api_trx_mode：处理相关业务逻辑；调用 config_phydm_trx_mode_8733b，根据条件分支处理，读写参数对象字段。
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
