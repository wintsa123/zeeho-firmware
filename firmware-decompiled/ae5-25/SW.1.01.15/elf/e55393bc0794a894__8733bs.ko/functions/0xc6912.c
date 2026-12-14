// 功能：实现 phydm_get_bb_dbg_port_val：查询、读取或获取所需数据；调用 odm_get_bb_reg、printk，使用字符串 "%s%sRTW: [PHYDM] dbg_port_value = 0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_bb_dbg_port_val
// 地址：0xc6912
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
phydm_get_bb_dbg_port_val(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      uVar1 = 0xdf4;
    }
    else {
      uVar1 = 0x2dbc;
    }
    uVar1 = odm_get_bb_reg(param_1,uVar1,0xffffffff,0x334c000,param_4);
  }
  else {
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff,0x820e6,param_4);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] dbg_port_value = 0x%x\n",&_LC0,&_LC0,uVar1);
  }
  return uVar1;
}
