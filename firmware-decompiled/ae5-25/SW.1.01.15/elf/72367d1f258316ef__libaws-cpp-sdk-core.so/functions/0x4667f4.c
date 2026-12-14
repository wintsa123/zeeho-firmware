// 功能：epoll socket 事件回调：保存上下文并返回 socket 事件循环字段
// 名称：FUN_004667f4
// 地址：0x4667f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004667f4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 in_cr15;

  coprocessor_storelong(0xf,in_cr15,param_3 + -0x3fc);
  return *(undefined4 *)(param_1 + 0x100);
}
