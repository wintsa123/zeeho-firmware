// 功能：构建任务初始栈帧，填入初始状态字、入口、返回地址和首个参数，返回新栈顶。
// 名称：FUN_0803d628
// 地址：0x803d628
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0803d628(int param_1,uint param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + -4) = 0x1000000;
  *(uint *)(param_1 + -8) = param_2 & 0xfffffffe;
  *(undefined4 *)(param_1 + -0xc) = 0x803d5c9;
  *(undefined4 *)(param_1 + -0x20) = param_3;
  return param_1 + -0x40;
}
