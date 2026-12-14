// 功能：实现 phydm_mp_set_carrier_supp_jgr3：设置、写入或发送数据；调用 phydm_is_cck_rate、odm_set_bb_reg、odm_get_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_mp_set_carrier_supp_jgr3
// 地址：0xef2c6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_mp_set_carrier_supp_jgr3(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = phydm_is_cck_rate(param_1,param_3);
    if (iVar1 != 0) {
      if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
        odm_set_bb_reg(param_1,0x1a00,3,0);
        odm_set_bb_reg(param_1,0x1a00,8,1);
      }
      else {
        odm_set_bb_reg(param_1,0x2a00,1);
        odm_set_bb_reg(param_1,0x2a00,0x10000000,0);
        odm_set_bb_reg(param_1,0x2a08,0x20000,0);
        odm_set_bb_reg(param_1,0x2a00,1,0);
        odm_set_bb_reg(param_1,0x2a08,0x40000,0);
        odm_set_bb_reg(param_1,0x2a04,0x20,0);
      }
      odm_set_bb_reg(param_1,0x1d0c,0x10000,0);
      odm_set_bb_reg(param_1,0x1d0c,0x10000,1);
    }
  }
  else {
    iVar1 = phydm_is_cck_rate(param_1,param_3);
    if (iVar1 != 0) {
      iVar1 = odm_get_bb_reg(param_1,0x1c3c,2);
      if (iVar1 == 0) {
        odm_set_bb_reg(param_1,0x1c3c,2,1);
      }
      if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
        odm_set_bb_reg(param_1,0x1ca4,7,0);
        odm_set_bb_reg(param_1,0x1a00,3,2);
        odm_set_bb_reg(param_1,0x1a00,8,0);
        odm_set_bb_reg(param_1,0x1a00,0x3000,0);
      }
      else {
        odm_set_bb_reg(param_1,0x2a08,0x40000,1);
        odm_set_bb_reg(param_1,0x2a04,0x20,1);
        odm_set_bb_reg(param_1,0x2a08,0x300000,1);
        odm_set_bb_reg(param_1,0x2a08,0x20000,1);
        odm_set_bb_reg(param_1,0x2a00,0x10000000,1);
        odm_set_bb_reg(param_1,0x2a08,0x80000000,0);
        odm_set_bb_reg(param_1,0x2a08,0x80000000,1);
      }
    }
  }
  return;
}
