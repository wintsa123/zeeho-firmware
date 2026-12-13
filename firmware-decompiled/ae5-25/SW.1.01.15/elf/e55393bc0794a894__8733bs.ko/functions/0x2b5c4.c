// 功能：功能未能确认；可见对 rtw_st_ctl_unregister、rtw_st_ctl_register 的调用。
// 名称：rtw_wfd_st_switch
// 地址：0x2b5c4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_wfd_st_switch(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    rtw_st_ctl_unregister(param_1 + 0xd10,0,param_3,param_4,param_4);
  }
  else {
    rtw_st_ctl_register(param_1 + 0xd10,0,&_LANCHOR1);
  }
  return;
}
