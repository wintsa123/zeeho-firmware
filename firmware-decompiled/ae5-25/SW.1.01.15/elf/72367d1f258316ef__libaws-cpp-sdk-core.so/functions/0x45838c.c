// 功能：功能未能确认；可见对 aws_event_loop_new_default_with_options 的调用。
// 名称：aws_event_loop_new_default
// 地址：0x45838c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_loop_new_default(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = param_2;
  uVar1 = aws_event_loop_new_default_with_options(param_1,&local_10);
  return uVar1;
}
