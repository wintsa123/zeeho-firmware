// 功能：实现 proc_get_rx_chk_limit：查询、读取或获取所需数据；调用 rtw_get_rx_chk_limit、printk、seq_printf，使用字符串 "%s%sRTW: Rx chk limit : %d "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_rx_chk_limit
// 地址：0x8a886
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_rx_chk_limit(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      uVar1 = rtw_get_rx_chk_limit(uVar1);
      printk("%s%sRTW: Rx chk limit : %d\n",&_LC1,&_LC1,uVar1);
    }
  }
  else {
    uVar1 = rtw_get_rx_chk_limit(uVar1);
    seq_printf(param_1,"Rx chk limit : %d\n",uVar1);
  }
  return 0;
}
