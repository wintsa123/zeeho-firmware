// 功能：实现 phydm_dump_bb_reg：输出日志或调试信息；调用 printk、phydm_dump_bb_reg_ac、phydm_dump_bb_reg_jgr3，使用字符串 "%s%sRTW: BB========== "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dump_bb_reg
// 地址：0xcb99e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dump_bb_reg(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_20;
  undefined4 local_1c [2];

  local_1c[0] = *param_2;
  local_20 = *param_4;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: BB==========\n",&_LC0,&_LC0);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: ------ BB control register start ------\n",&_LC0,&_LC0);
    }
  }
  if (*(char *)(param_1 + 0x58) == '\x01') {
    phydm_dump_bb_reg_ac(param_1,local_1c,param_3,&local_20);
  }
  else if (*(char *)(param_1 + 0x58) == '\x02') {
    phydm_dump_bb_reg_jgr3(param_1,local_1c,param_3,&local_20);
  }
  *param_2 = local_1c[0];
  *param_4 = local_20;
  return;
}
