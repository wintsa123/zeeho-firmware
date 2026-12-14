// 功能：实现 _dpk_get_dpk_tx_agc_8821c：查询、读取或获取所需数据；调用 odm_write_4byte、odm_set_rf_reg、odm_set_bb_reg、_dpk_set_bbtxagc_8821c、_dpk_get_txagcindpk_8821c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_dpk_get_dpk_tx_agc_8821c
// 地址：0xfffe0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char _dpk_get_dpk_tx_agc_8821c(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;

  if (**(char **)(param_1 + 0xbc) == '\x01') {
    odm_write_4byte(param_1,0x1bc8,0xc55aa);
    odm_set_rf_reg(param_1,0,0x8f,0xfffff,0xa9c00);
    uVar3 = 0x4001c;
    cVar4 = '\x1c';
  }
  else {
    odm_write_4byte(param_1,0x1bc8,0xc44aa);
    odm_set_rf_reg(param_1,0,0x8f,0xfffff,0xaec00);
    uVar3 = 0x44017;
    cVar4 = '\x17';
  }
  odm_set_rf_reg(param_1,0,0,0xfffff,uVar3);
  odm_set_bb_reg(param_1,0x1b8c,0xe000,1);
  odm_set_bb_reg(param_1,0x1bc8,0x80000000,1);
  odm_set_bb_reg(param_1,0x8f8,0x3c00000,5);
  _dpk_set_bbtxagc_8821c(param_1,0);
  _dpk_get_txagcindpk_8821c(param_1,0);
  iVar2 = odm_get_rf_reg(param_1,param_2,8,0xfffff);
  if (iVar2 != 0) {
    odm_set_rf_reg(param_1,param_2,8,0xfffff,0);
  }
  ODM_delay_us(10);
  odm_write_4byte(param_1,0x1b00,0xf8000d18);
  odm_write_4byte(param_1,0x1b00,0xf8000d19);
  _iqk_check_nctl_done_8821c(param_1,param_2,0xf8000d18);
  odm_write_4byte(param_1,0x1b90,0x1e018);
  odm_write_4byte(param_1,0x1bd4,0x60001);
  cVar1 = odm_read_4byte(param_1,0x1bfc);
  return cVar1 + cVar4 + -10;
}
