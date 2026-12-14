// 功能：实现 _iqk_rxk1setting_8821c：处理相关业务逻辑；调用 odm_write_4byte、odm_write_1byte、odm_set_rf_reg，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_rxk1setting_8821c
// 地址：0xfca82
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_rxk1setting_8821c(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x3b24) == '\0') {
    odm_write_4byte(param_1,0x1b00,param_2 << 1 | 0xf8000008);
    if (**(char **)(param_1 + 0xbc) == '\0') {
      odm_write_1byte(param_1,0x1bcc,0x12);
      odm_write_1byte(param_1,0x1b2b,0);
      odm_write_4byte(param_1,0x1b20,0x1450008);
      odm_write_4byte(param_1,0x1b24,0x1461068);
      odm_set_rf_reg(param_1,param_2,0x56,0xfffff,0x510f3);
      odm_set_rf_reg(param_1,param_2,0x8f,0xfffff,0xa9c00);
    }
    else if (**(char **)(param_1 + 0xbc) == '\x01') {
      odm_write_1byte(param_1,0x1bcc,9);
      odm_write_1byte(param_1,0x1b2b,0);
      odm_write_4byte(param_1,0x1b20,0x450008);
      odm_write_4byte(param_1,0x1b24,0x461468);
      odm_set_rf_reg(param_1,param_2,0x56,0xfffff,0x510f3);
      odm_set_rf_reg(param_1,param_2,0x8f,0xfffff,0xa9c00);
    }
  }
  else {
    odm_write_4byte(param_1,0x1b00,param_2 << 1 | 0xf8000008);
    odm_write_1byte(param_1,0x1b2b,0x80);
    odm_write_4byte(param_1,0x1bcc,9);
    odm_write_4byte(param_1,0x1b20,0x1450008);
    odm_write_4byte(param_1,0x1b24,0x1460c88);
    odm_set_rf_reg(param_1,param_2,0x78,0xfffff,0x8cbba);
    odm_set_rf_reg(param_1,param_2,0x5c,0xfffff,800);
    odm_set_rf_reg(param_1,param_2,0x8f,0xfffff,rtw_phydm_read_efuse);
  }
  return;
}
