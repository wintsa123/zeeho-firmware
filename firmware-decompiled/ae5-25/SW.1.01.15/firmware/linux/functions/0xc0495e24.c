// 功能：复制 strings_kernel。
// 名称：copy_strings_kernel
// 地址：0xc0495e24
// 组件：Linux
// 反编译器：Ghidra 12.2

void copy_strings_kernel(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];

  uVar1 = (uint)(auStack_90 + 0x80) & 0xffffe000;
  uVar2 = *(undefined4 *)(uVar1 + 8);
  *(undefined4 *)(uVar1 + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  copy_strings();
  *(undefined4 *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8) = uVar2;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  return;
}
