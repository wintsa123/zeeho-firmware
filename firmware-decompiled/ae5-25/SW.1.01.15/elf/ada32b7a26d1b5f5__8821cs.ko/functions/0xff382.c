// 功能：实现 _dpk_set_bbtxagc_8821c：设置、写入或发送数据；调用 phydm_write_txagc_1byte_8821c、config_phydm_read_txagc_8821c，包含循环遍历。
// 名称：_dpk_set_bbtxagc_8821c
// 地址：0xff382
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dpk_set_bbtxagc_8821c(undefined4 param_1)

{
  uint uVar1;

  uVar1 = 0;
  do {
    phydm_write_txagc_1byte_8821c(param_1,0x30,0,uVar1 & 0xff);
    config_phydm_read_txagc_8821c(param_1,0,uVar1 & 0xff);
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x53);
  return;
}
