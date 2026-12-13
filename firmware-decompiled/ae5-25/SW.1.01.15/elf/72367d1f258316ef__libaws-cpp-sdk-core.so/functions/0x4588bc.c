// 功能：功能未能确认；可见对 aws_system_info_processor_count、aws_event_loop_group_new_pinned_to_cpu_group 的调用。
// 名称：aws_event_loop_group_new_default_pinned_to_cpu_group
// 地址：0x4588bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_event_loop_group_new_default_pinned_to_cpu_group
          (undefined4 param_1,ushort param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ushort local_1e;

  local_1e = param_2;
  if ((param_2 == 0) && (local_1e = aws_system_info_processor_count(), 1 < local_1e)) {
    local_1e = local_1e >> 1;
  }
  uVar1 = aws_event_loop_group_new_pinned_to_cpu_group
                    (param_1,aws_high_res_clock_get_ticks,local_1e,param_3,0x4587bd,0,param_4);
  return uVar1;
}
