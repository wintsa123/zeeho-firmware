// 功能：实现 _dpk_setting_8821c：处理相关业务逻辑；调用 printk、odm_write_4byte、odm_set_rf_reg，使用字符串 "%s%sRTW: [RF] [DPK]==========Start the DPD se…"，根据条件分支处理，读写参数对象字段。
// 名称：_dpk_setting_8821c
// 地址：0xffbc4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dpk_setting_8821c(int param_1)

{
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK]==========Start the DPD setting Initilaize/n",&_LC9,&_LC9);
  }
  odm_write_4byte(param_1,0xc60,0x50000000);
  odm_write_4byte(param_1,0xc60,0x700f0040);
  odm_write_4byte(param_1,0xc5c,0xd1000120);
  odm_write_4byte(param_1,0xc58,0xd8000402);
  odm_write_4byte(param_1,0xc6c,0xa15);
  odm_write_4byte(param_1,0xc00,4);
  odm_write_4byte(param_1,0xe5c,0xd1000120);
  odm_write_4byte(param_1,0xc6c,0xa15);
  odm_write_4byte(param_1,0xe6c,0xa15);
  odm_write_4byte(param_1,0x808,0x2d028200);
  odm_write_4byte(param_1,0x8f4,0xd80fb1);
  odm_write_4byte(param_1,0x90c,0xb00c000);
  odm_write_4byte(param_1,0x9a4,0x80);
  odm_write_4byte(param_1,0xc94,0x1000101);
  odm_write_4byte(param_1,0xe94,0x1000101);
  odm_write_4byte(param_1,0xe5c,0xd1000120);
  odm_write_4byte(param_1,0xc6c,0xa15);
  odm_write_4byte(param_1,0xe6c,0xa15);
  odm_write_4byte(param_1,0x1904,0x20000);
  odm_set_rf_reg(param_1,0,0xef,0xfffff,0x80000);
  odm_set_rf_reg(param_1,0,0x33,0xfffff,0x24);
  odm_set_rf_reg(param_1,0,0x3e,0xfffff,0x3f);
  odm_set_rf_reg(param_1,0,0x3f,0xfffff,0xcbfce);
  odm_set_rf_reg(param_1,0,0xef,0xfffff,0);
  odm_write_4byte(param_1,0x1bbc,0x1abf6);
  odm_write_4byte(param_1,0x1b90,0x1e018);
  odm_write_4byte(param_1,0x1bb8,0xfffff);
  odm_write_4byte(param_1,0x1bc8,0xc55aa);
  odm_write_4byte(param_1,0x1bcc,0x11978800);
  return;
}
