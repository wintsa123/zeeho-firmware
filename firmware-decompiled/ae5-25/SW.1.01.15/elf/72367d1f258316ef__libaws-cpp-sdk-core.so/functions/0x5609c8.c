// 功能：功能未能确认；可见对 aws_sys_clock_get_ticks、aws_date_time_init_epoch_millis 的调用。
// 名称：aws_date_time_init_now
// 地址：0x5609c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_date_time_init_now(undefined4 param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 local_10;

  local_10 = 0;
  aws_sys_clock_get_ticks(&local_10);
  uVar2 = FUN_00560408((undefined4)local_10,local_10._4_4_,1000000000,1000,0);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  aws_date_time_init_epoch_millis(param_1,uVar1,(int)uVar2,uVar1);
  return;
}
