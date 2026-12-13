// 功能：功能未能确认；可见对 DataSynchronizationBarrier、InstructionSynchronizationBarrier 的调用。
// 名称：kernel_read
// 地址：0xc0496244
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_read(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar1 = *(undefined4 *)(((uint)&uStack_20 & 0xffffe000) + 8);
  *(undefined4 *)(((uint)&uStack_20 & 0xffffe000) + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  uStack_20 = param_3;
  uStack_1c = param_4;
  vfs_read(param_1,param_5,param_6,&uStack_20);
  *(undefined4 *)(((uint)&uStack_20 & 0xffffe000) + 8) = uVar1;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  return;
}
