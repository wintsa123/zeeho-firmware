// 功能：读取并返回 param_1 偏移 0x38 处的字段。
// 名称：aws_system_environment_get_cpu_group_count
// 地址：0x56ec98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_system_environment_get_cpu_group_count(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}
