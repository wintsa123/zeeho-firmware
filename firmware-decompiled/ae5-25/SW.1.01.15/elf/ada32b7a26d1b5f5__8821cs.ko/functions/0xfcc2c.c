// 功能：实现 _iqk_rxk2setting_8821c：处理相关业务逻辑；调用 odm_write_4byte、odm_write_1byte、odm_set_rf_reg，操作全局量 DAT_001b6274、DAT_00051060，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_rxk2setting_8821c
// 地址：0xfcc2c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_rxk2setting_8821c(int param_1,int param_2,int param_3)

{
  if (*(char *)(param_1 + 0x3b24) == '\0') {
    odm_write_4byte(param_1,0x1b00,param_2 << 1 | 0xf8000008);
    if (**(char **)(param_1 + 0xbc) == '\0') {
      if (param_3 != 0) {
        *(undefined1 *)(param_1 + 0x393e) = 0x12;
        *(undefined4 *)(param_1 + 0x3938) = 2;
      }
      odm_write_1byte(param_1,0x1bcc,*(undefined1 *)(param_1 + 0x393e));
      odm_write_1byte(param_1,0x1b2b,0);
      odm_write_4byte(param_1,0x1b20,0x1450008);
      odm_write_4byte(param_1,0x1b24,
                      (uint)*(byte *)(*(int *)(param_1 + 0x3938) + 0x1b626c) << 10 | 0x1460048);
      odm_set_rf_reg(param_1,param_2,0x56,0xfffff,0x510f3);
      odm_set_rf_reg(param_1,param_2,0x8f,0xfffff,0xa9c00);
    }
    else if (**(char **)(param_1 + 0xbc) == '\x01') {
      if (param_3 != 0) {
        *(undefined1 *)(param_1 + 0x393e) = 9;
        *(undefined4 *)(param_1 + 0x3938) = 2;
      }
      odm_write_1byte(param_1,0x1bcc,*(undefined1 *)(param_1 + 0x393e));
      odm_write_1byte(param_1,0x1b2b,0);
      odm_write_4byte(param_1,0x1b20,0x450008);
      odm_write_4byte(param_1,0x1b24,
                      (uint)(byte)(&DAT_001b6274)[*(int *)(param_1 + 0x3938)] << 10 | 0x1460048);
      odm_set_rf_reg(param_1,param_2,0x56,0xfffff,&DAT_00051060);
      odm_set_rf_reg(param_1,param_2,0x8f,0xfffff,0xa9c00);
    }
  }
  else {
    if (param_3 != 0) {
      *(undefined1 *)(param_1 + 0x393e) = 0x1b;
      *(undefined4 *)(param_1 + 0x3938) = 2;
    }
    odm_write_4byte(param_1,0x1b00,param_2 << 1 | 0xf8000008);
    odm_write_1byte(param_1,0x1b2b,0x80);
    odm_write_4byte(param_1,0x1bcc,*(undefined1 *)(param_1 + 0x393e));
    odm_write_4byte(param_1,0x1b20,0x1450008);
    odm_write_4byte(param_1,0x1b24,
                    (uint)(byte)(&_LANCHOR0)[*(int *)(param_1 + 0x3938)] << 10 | 0x1460048);
    odm_set_rf_reg(param_1,param_2,0x78,0xfffff,0x8cbba);
    odm_set_rf_reg(param_1,param_2,0x5c,0xfffff,800);
    odm_set_rf_reg(param_1,param_2,0x8f,0xfffff,rtw_phydm_read_efuse);
  }
  return;
}
