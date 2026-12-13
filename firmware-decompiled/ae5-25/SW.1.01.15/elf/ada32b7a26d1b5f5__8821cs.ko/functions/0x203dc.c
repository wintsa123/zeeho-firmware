// 功能：功能未能确认；可见对 rtw_btcoex_GetDBG、printk 的调用。
// 名称：proc_get_btcoex_dbg
// 地址：0x203dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_btcoex_dbg(int param_1)

{
  int iVar1;
  undefined4 local_210;
  undefined1 auStack_20c [512];

  iVar1 = *(int *)(param_1 + 0x48);
  local_210 = 0;
  memset(auStack_20c,0,0x1fc);
  rtw_btcoex_GetDBG(*(undefined4 *)(iVar1 + 0x480),&local_210,0x200);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC652,&local_210);
    }
  }
  else {
    seq_printf(param_1,&_LC355,&local_210);
  }
  return 0;
}
