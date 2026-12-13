// 功能：功能未能确认；函数体调用了 FUN_0056bcc8。
// 名称：aws_get_cpu_group_count
// 地址：0x56bd58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_get_cpu_group_count(void)

{
  undefined2 uVar1;
  undefined4 uVar2;

  if (g_numa_num_configured_nodes_ptr == (code *)0x0) {
    uVar2 = 1;
  }
  else {
    uVar1 = (*g_numa_num_configured_nodes_ptr)();
    uVar2 = FUN_0056bcc8(1,uVar1);
  }
  return uVar2;
}
