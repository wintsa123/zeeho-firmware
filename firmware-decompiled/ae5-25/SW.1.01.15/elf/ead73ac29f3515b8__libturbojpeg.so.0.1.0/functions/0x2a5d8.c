// 功能：通过表中偏移 4 处的函数指针转发调用。
// 名称：FUN_0002a5d8
// 地址：0x2a5d8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002a5d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)(param_1 + 0x1b0) + 4))(param_1,0,0,0,param_2,param_3,param_4);
  return;
}
