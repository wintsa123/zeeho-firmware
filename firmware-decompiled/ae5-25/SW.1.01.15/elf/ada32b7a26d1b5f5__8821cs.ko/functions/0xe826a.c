// 功能：实现 phydm_dbg_port_dump：输出日志或调试信息；调用 printk、phydm_dbg_port_dump_ac，使用字符串 "%s%sRTW: ------ BB debug port start ------ "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dbg_port_dump
// 地址：0xe826a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dbg_port_dump(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_20;
  undefined4 local_1c [2];

  local_1c[0] = *param_2;
  local_20 = *param_4;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: ------ BB debug port start ------\n",&_LC16,&_LC16);
  }
  if (*(char *)(param_1 + 0x58) == '\x01') {
    phydm_dbg_port_dump_ac(param_1,local_1c,param_3,&local_20);
  }
  *param_2 = local_1c[0];
  *param_4 = local_20;
  return;
}
