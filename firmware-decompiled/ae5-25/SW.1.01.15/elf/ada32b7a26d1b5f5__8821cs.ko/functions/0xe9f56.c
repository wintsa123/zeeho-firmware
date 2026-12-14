// 功能：实现 phydm_api_set_txagc：设置、写入或发送数据；调用 config_phydm_write_txagc_8821c、phydm_write_txagc_1byte_8821c，根据条件分支处理，读写参数对象字段。
// 名称：phydm_api_set_txagc
// 地址：0xe9f56
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_api_set_txagc(int param_1)

{
  uint uVar1;
  char in_stack_00000000;

  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x82080) != 0) {
    if (in_stack_00000000 == '\0') {
      if (uVar1 == 0x2000) {
        config_phydm_write_txagc_8821c(param_1);
      }
    }
    else if (uVar1 == 0x2000) {
      phydm_write_txagc_1byte_8821c(param_1);
    }
  }
  return;
}
