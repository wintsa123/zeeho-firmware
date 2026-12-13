// 功能：功能未能确认；可见对 aws_high_res_clock_get_ticks 的调用。
// 名称：aws_event_loop_get_load_factor
// 地址：0x458c42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_loop_get_load_factor(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  undefined8 local_20;
  int local_14;
  undefined8 local_10;

  local_20 = 0;
  aws_high_res_clock_get_ticks(&local_20);
  local_10 = FUN_0045834c((undefined4)local_20,local_20._4_4_,1000000000,1,0);
  local_14 = FUN_004575b6(param_1 + 0x24);
  bVar2 = local_10._4_4_ == 0;
  if (local_10._4_4_ == 0) {
    bVar2 = (uint)local_10 <= local_14 + 10U;
  }
  if (bVar2) {
    uVar1 = FUN_004575b6(param_1 + 0x10);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
