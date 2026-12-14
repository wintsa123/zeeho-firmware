// 功能：实现 phydm_stop_dm_watchdog_check：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: [PHYDM] Disable phydm "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_stop_dm_watchdog_check
// 地址：0xd1dcc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 phydm_stop_dm_watchdog_check(int param_1)

{
  undefined1 uVar1;

  if (*(char *)(param_1 + 0x1188) == '\x01') {
    uVar1 = 1;
    if (((*(uint *)(param_1 + 0x28) & 0x1000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Disable phydm\n",&_LC0,&_LC0);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
