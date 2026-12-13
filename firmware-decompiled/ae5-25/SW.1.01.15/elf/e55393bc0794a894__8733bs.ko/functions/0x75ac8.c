// 功能：功能未能确认；可见对 _rtw_memset、_rtw_memcpy 的调用。
// 名称：rtw_indicate_wx_assoc_event
// 地址：0x75ac8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_indicate_wx_assoc_event(int param_1)

{
  undefined2 local_18;
  undefined1 auStack_16 [14];

  _rtw_memset(&local_18,0,0x10);
  local_18 = 1;
  if ((*(uint *)(param_1 + 0x18) & 0x40) == 0) {
    param_1 = param_1 + 0x109;
  }
  else {
    param_1 = param_1 + 0xb42;
  }
  _rtw_memcpy(auStack_16,param_1,6);
  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: assoc success\n",&_LC2,&_LC2);
  }
  return;
}
