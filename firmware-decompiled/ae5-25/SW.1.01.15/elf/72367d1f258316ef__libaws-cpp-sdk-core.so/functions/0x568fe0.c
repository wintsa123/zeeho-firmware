// 功能：功能未能确认；可见对 aws_mem_release 的调用。
// 名称：FUN_00568fe0
// 地址：0x568fe0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00568fe0(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 0x18) != 0) {
    (**(code **)(*(int *)(param_1 + 8) + 0x18))(*(undefined4 *)(param_1 + 0x10));
  }
  FUN_00568e68(param_1);
  aws_mem_release(**(undefined4 **)(param_1 + 8),param_1);
  return;
}
