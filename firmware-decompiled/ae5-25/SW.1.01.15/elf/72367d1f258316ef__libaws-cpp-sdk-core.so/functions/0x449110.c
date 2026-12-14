// 功能：清空代理用户数据上的四个回调槽（+0x7c、+0x80、+0x84、+0x88），用于重置代理状态
// 名称：FUN_00449110
// 地址：0x449110
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00449110(int param_1)

{
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  return;
}
