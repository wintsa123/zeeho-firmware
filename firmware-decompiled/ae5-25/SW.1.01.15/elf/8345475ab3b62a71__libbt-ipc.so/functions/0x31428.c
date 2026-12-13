// 功能：功能未能确认；可见对 clock_gettime、bw_debug 的调用。
// 名称：FUN_00031428
// 地址：0x31428
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00031428(undefined4 param_1)

{
  timespec local_20;
  timespec local_18;

  clock_gettime(1,&local_20);
  FUN_00031030(DAT_000d8118,param_1);
  clock_gettime(1,&local_18);
  bw_debug(0,"bt_chipset_uart_set_baudrate:used [%d] ms",
           ((local_18.tv_sec - local_20.tv_sec) * 1000 + local_18.tv_nsec / 1000000) -
           local_20.tv_nsec / 1000000);
  return 0;
}
