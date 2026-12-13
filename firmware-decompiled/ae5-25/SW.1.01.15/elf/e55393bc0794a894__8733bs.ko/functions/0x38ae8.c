// 功能：功能未能确认；可见对 printk、get_my_bssid 的调用。
// 名称：clnt_sa_query_timeout
// 地址：0x38ae8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void clnt_sa_query_timeout(int param_1)

{
  undefined4 uVar1;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"clnt_sa_query_timeout",*(undefined4 *)(param_1 + 0x463c)
          );
  }
  uVar1 = get_my_bssid(param_1 + 0xb3e);
  receive_disconnect(param_1,uVar1,0xfffc,0);
  return;
}
