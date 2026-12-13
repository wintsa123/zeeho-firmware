// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_00255d94
// 地址：0x255d94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00255d94(undefined4 param_1,undefined4 *param_2)

{
  (**(code **)(*(int *)*param_2 + 0xcc))(param_1,*param_2,param_2 + 2);
  return param_1;
}
