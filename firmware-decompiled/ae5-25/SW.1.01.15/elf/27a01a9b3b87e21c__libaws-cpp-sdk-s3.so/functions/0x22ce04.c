// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0022ce04
// 地址：0x22ce04
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022ce04(undefined4 param_1,undefined4 *param_2)

{
  (**(code **)(*(int *)*param_2 + 0x20))(param_1,*param_2,param_2 + 2);
  return param_1;
}
