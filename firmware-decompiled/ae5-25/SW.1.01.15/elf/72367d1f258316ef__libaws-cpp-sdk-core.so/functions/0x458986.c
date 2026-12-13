// 功能：功能未能确认；函数体调用了 FUN_00457fb0。
// 名称：aws_event_loop_group_get_loop_at
// 地址：0x458986
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_loop_group_get_loop_at(int param_1,undefined4 param_2)

{
  undefined4 local_c;

  local_c = 0;
  FUN_00457fb0(param_1 + 4,&local_c,param_2);
  return local_c;
}
