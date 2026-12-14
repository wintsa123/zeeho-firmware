// 功能：实现 rtw_process_wfd_ie：解析输入并执行相应处理流程；调用 hal_chk_wl_func、printk、rtw_get_wfd_attr_content，使用字符串 "%s%sRTW: [%s] Found WFD IE "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_process_wfd_ie
// 地址：0x3ee62
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_process_wfd_ie(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_1c [2];

  local_1c[0] = 0;
  iVar1 = hal_chk_wl_func(param_1,2);
  if (iVar1 != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [%s] Found WFD IE\n",&_LC2,&_LC2,param_4);
    }
    iVar1 = rtw_get_wfd_attr_content(param_2,param_3,0,0,local_1c);
    if (((iVar1 != 0) && (local_1c[0] != 0)) &&
       (*(ushort *)(*(int *)(param_1 + 0x43d8) + 8) =
             CONCAT11(*(undefined1 *)(iVar1 + 2),*(undefined1 *)(iVar1 + 3)), 3 < rtw_drv_log_level)
       ) {
      printk("%s%sRTW: [%s] Peer PORT NUM = %d\n",&_LC2,&_LC2,param_4,
             *(undefined2 *)(*(int *)(param_1 + 0x43d8) + 8));
    }
  }
  return;
}
