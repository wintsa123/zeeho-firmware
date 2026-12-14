// 功能：为系统时钟设备创建 /proc/driver/rtc：仅当该 rtc_device 是 hctosys 使用的 rtc0 时，调用 proc_create_data 创建 driver/rtc 节点。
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
