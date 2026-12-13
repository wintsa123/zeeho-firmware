// 功能：通过表中偏移 0x378 处的函数指针转发调用。
// 名称：FUN_0010241c
// 地址：0x10241c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010241c(int param_1,undefined4 param_2)

{
  (**(code **)(param_1 + 0x378))(param_1,0x73,4,param_2);
  return;
}
