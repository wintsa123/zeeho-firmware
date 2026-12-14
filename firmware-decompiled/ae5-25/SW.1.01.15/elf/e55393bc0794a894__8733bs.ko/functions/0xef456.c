// 功能：实现 phydm_mp_set_single_carrier_jgr3：设置、写入或发送数据；调用 odm_set_bb_reg、ODM_delay_ms、odm_get_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_mp_set_single_carrier_jgr3
// 地址：0xef456
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_mp_set_single_carrier_jgr3(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x1ca4,7,0);
    ODM_delay_ms(10);
    odm_set_bb_reg(param_1,0x1d0c,0x10000,0);
    odm_set_bb_reg(param_1,0x1d0c,0x10000,1);
  }
  else {
    iVar1 = odm_get_bb_reg(param_1,0x1c3c,1);
    if (iVar1 == 0) {
      odm_set_bb_reg(param_1,0x1c3c,1);
    }
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
      odm_set_bb_reg(param_1,0x1a00,3,0);
      odm_set_bb_reg(param_1,0x1a00,8,1);
      odm_set_bb_reg(param_1,0x1ca4,7,2);
    }
    else {
      odm_set_bb_reg(param_1,0x2a04,0x20,0);
      odm_set_bb_reg(param_1,0x1ca4,7,2);
    }
  }
  return;
}
