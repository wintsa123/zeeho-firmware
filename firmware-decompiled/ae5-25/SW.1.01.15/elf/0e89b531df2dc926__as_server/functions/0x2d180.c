// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0002d180
// 地址：0x2d180
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d180(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x10) + 0x74))();
  (**(code **)(**(int **)(param_1 + 0x18) + 0x74))();
  (**(code **)(**(int **)(param_1 + 0x14) + 0x74))();
  return 0;
}
