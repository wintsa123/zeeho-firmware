// 功能：功能未能确认；时钟框架的设置路径（clk_fd_set_rate），调用 rational_best_approximation。
// 名称：clk_fd_set_rate
// 地址：0xc0550834
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_fd_set_rate(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iStack_20;
  int aiStack_1c [2];

  rational_best_approximation
            (param_2,param_3,0xffffffff >> (0x20 - *(byte *)(param_1 + 0x11) & 0xff),
             0xffffffff >> (0x20 - *(byte *)(param_1 + 0x19) & 0xff),&iStack_20,aiStack_1c);
  if (*(int *)(param_1 + 0x24) != 0) {
    disableIRQinterrupts();
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  **(uint **)(param_1 + 0xc) =
       iStack_20 << *(sbyte *)(param_1 + 0x10) | aiStack_1c[0] << *(sbyte *)(param_1 + 0x18) |
       **(uint **)(param_1 + 0xc) & ~(*(uint *)(param_1 + 0x14) | *(uint *)(param_1 + 0x1c));
  return 0;
}
