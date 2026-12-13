// 功能：功能未能确认；可见对 aws_system_info_processor_count 的调用。
// 名称：aws_get_cpu_count_for_group
// 地址：0x56bd90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint aws_get_cpu_count_for_group(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_18;
  ushort local_12;

  if (g_numa_node_of_cpu_ptr == (code *)0x0) {
    uVar1 = aws_system_info_processor_count();
  }
  else {
    uVar1 = aws_system_info_processor_count();
    local_12 = 0;
    for (local_18 = 0; local_18 < uVar1; local_18 = local_18 + 1) {
      uVar2 = (*g_numa_node_of_cpu_ptr)(local_18);
      if (param_1 == uVar2) {
        local_12 = local_12 + 1;
      }
    }
    uVar1 = (uint)local_12;
  }
  return uVar1;
}
