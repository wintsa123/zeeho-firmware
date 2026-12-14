// 功能：实现 phydm_api_get_txagc：查询、读取或获取所需数据；调用 config_phydm_read_txagc_8821c，根据条件分支处理，读写参数对象字段。
// 名称：phydm_api_get_txagc
// 地址：0xe9f92
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_api_get_txagc(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x2000) != 0) {
    config_phydm_read_txagc_8821c(param_1);
  }
  return;
}
