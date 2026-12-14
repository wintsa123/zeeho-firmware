// 功能：实现 _rtw_mi_hal_dump_macaddr：输出日志或调试信息；调用 rtw_hal_get_hwreg、printk、port、seq_printf，使用字符串 "%s%sRTW: %s- hw port(%d) mac_addr =%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_mi_hal_dump_macaddr
// 地址：0x3c2a2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_hal_dump_macaddr(int param_1,int param_2)

{
  undefined2 local_16;
  undefined4 local_14;

  local_16 = 0;
  local_14 = 0;
  rtw_hal_get_hwreg(param_1,2,&local_16);
  if (param_2 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s- hw port(%d) mac_addr =%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC0,&_LC0,
             *(undefined4 *)(param_1 + 0x46a4),*(undefined1 *)(param_1 + 0x47db),
             (undefined1)local_16,local_16._1_1_,local_14 & 0xff,local_14._1_1_,local_14._2_1_,
             local_14._3_1_);
    }
  }
  else {
    seq_printf(param_2,"%s- hw port(%d) mac_addr =%02x:%02x:%02x:%02x:%02x:%02x\n",
               *(undefined4 *)(param_1 + 0x46a4),*(undefined1 *)(param_1 + 0x47db),
               (undefined1)local_16,local_16._1_1_,local_14 & 0xff,local_14._1_1_,local_14._2_1_,
               local_14._3_1_);
  }
  return 1;
}
