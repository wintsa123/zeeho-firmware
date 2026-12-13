// 功能：功能未能确认；可见函数指针操作。
// 名称：aws_host_resolver_get_host_address_count
// 地址：0x45f0aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_host_resolver_get_host_address_count(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x18))(param_1,param_2,param_3);
  return uVar1;
}
