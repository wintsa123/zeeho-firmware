// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// 名称：kernel_sock_ioctl
// 地址：0xc061638c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_sock_ioctl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_18;

  uVar1 = (uint)&uStack_18 & 0xffffe000;
  uVar2 = *(undefined4 *)(uVar1 + 8);
  *(undefined4 *)(uVar1 + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  uStack_18 = param_4;
  (**(code **)(*(int *)(param_1 + 0x18) + 0x24))();
  *(undefined4 *)(((uint)&uStack_18 & 0xffffe000) + 8) = uVar2;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  return;
}
