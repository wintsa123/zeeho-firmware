// 功能：功能未能确认；可见函数指针操作。
// 名称：aws_h2_frame_destroy
// 地址：0x43fbe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h2_frame_destroy(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(param_1);
  }
  return;
}
