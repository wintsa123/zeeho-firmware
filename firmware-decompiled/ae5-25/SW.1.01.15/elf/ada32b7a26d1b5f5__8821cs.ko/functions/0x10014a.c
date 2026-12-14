// 功能：实现 _dpk_enable_dpk_8821c：初始化、分配或创建对象并建立所需关联；调用 odm_set_rf_reg、_dpk_set_dpk_pa_scan、ODM_delay_us、odm_set_bb_reg、odm_write_4byte，根据条件分支处理，读写参数对象字段。
// 名称：_dpk_enable_dpk_8821c
// 地址：0x10014a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dpk_enable_dpk_8821c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (**(char **)(param_1 + 0xbc) == '\x01') {
    param_3 = param_3 + 0x40000;
  }
  else {
    param_3 = param_3 + 0x44000;
  }
  odm_set_rf_reg(param_1,0,0,0xfffff,param_3);
  _dpk_set_dpk_pa_scan(param_1,0);
  ODM_delay_us(10);
  odm_set_bb_reg(param_1,0x1bc8,0x80000000,1);
  odm_write_4byte(param_1,0x8f8,0x41400080);
  iVar1 = odm_get_rf_reg(param_1,param_2,8,0xfffff);
  if (iVar1 != 0) {
    odm_set_rf_reg(param_1,param_2,8,0xfffff,0);
  }
  ODM_delay_us(10);
  odm_write_4byte(param_1,0x1b00,0xf8000e18);
  odm_write_4byte(param_1,0x1b00,0xf8000e19);
  odm_write_4byte(param_1,0x1b90,0x1e018);
  odm_write_4byte(param_1,0x1bd4,0xa0001);
  _iqk_check_nctl_done_8821c(param_1,param_2,0xf8000e18);
  return;
}
