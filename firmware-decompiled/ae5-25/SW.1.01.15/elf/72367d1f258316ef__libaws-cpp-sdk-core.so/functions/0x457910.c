// 功能：功能未能确认；可见调用方 aws_event_loop_register_tick_end。
// 名称：FUN_00457910
// 地址：0x457910
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00457910(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;

  bVar1 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar1 = param_3 <= param_1;
  }
  if (!bVar1) {
    param_3 = param_1;
    param_4 = param_2;
  }
  return CONCAT44(param_4,param_3);
}
