// 功能：功能未能确认；可见对 is_rtc_hctosys、proc_create_data 的调用。
// 名称：rtc_proc_add_device
// 地址：0xc05eb13c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_proc_add_device(undefined4 param_1)

{
  int iVar1;

  iVar1 = is_rtc_hctosys();
  if (iVar1 == 0) {
    return;
  }
  proc_create_data("driver/rtc",0,0,&DAT_c06f33a4,param_1);
  return;
}
