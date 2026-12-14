// 功能：实现 rtw_hal_set_FwRsvdPage_cmd：设置、写入或发送数据；调用 printk、rtw_hal_fill_h2c_cmd，使用字符串 "%s%sRTW: RsvdPageLoc: ProbeRsp=%d PsPoll=%d N…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_set_FwRsvdPage_cmd
// 地址：0x97370
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_set_FwRsvdPage_cmd(undefined4 param_1,undefined2 *param_2)

{
  undefined2 local_15;
  undefined2 local_13;
  undefined1 local_11;

  local_15 = 0;
  local_13 = 0;
  local_11 = 0;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: RsvdPageLoc: ProbeRsp=%d PsPoll=%d Null=%d QoSNull=%d BTNull=%d\n",&_LC2,&_LC2,
           *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),*(undefined1 *)(param_2 + 1),
           *(undefined1 *)((int)param_2 + 3),*(undefined1 *)(param_2 + 2));
  }
  local_15 = *param_2;
  local_13 = param_2[1];
  local_11 = *(undefined1 *)(param_2 + 2);
  rtw_hal_fill_h2c_cmd(param_1,0,5,&local_15);
  return;
}
