// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障；调用 InstructionSynchronizationBarrier 执行指令同步屏障。
// 名称：kernel_write
// 地址：0xc04acbb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_write(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];

  uVar1 = (uint)(auStack_90 + 0x80) & 0xffffe000;
  uVar2 = *(undefined4 *)(uVar1 + 8);
  *(undefined4 *)(uVar1 + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  vfs_write();
  *(undefined4 *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8) = uVar2;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  return;
}
