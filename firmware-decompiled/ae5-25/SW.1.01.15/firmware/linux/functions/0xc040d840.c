// 功能：设置 ELF 进程 personality：根据 e_flags 的 EABI/浮点约定调整 personality 的 READ_IMPLIES_EXEC 位，并按 CPU 特性设置或清除地址限制相关标志
// 名称：elf_set_personality
// 地址：0xc040d840
// 组件：Linux
// 反编译器：Ghidra 12.2

void elf_set_personality(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 auStack_84 [128];

  uVar1 = *(uint *)(param_1 + 0x24);
  puVar3 = (uint *)((uint)(auStack_84 + 0x80) & 0xffffe000);
  uVar2 = *(uint *)(puVar3[3] + 0x1ac);
  if ((uVar1 & 0xff000008) == 8) {
    uVar2 = uVar2 & 0xff7fff00;
  }
  else {
    uVar2 = uVar2 & 0xffffff00 | 0x800000;
  }
  *(uint *)(puVar3[3] + 0x1ac) = uVar2;
  if ((DAT_c080080c << 0x16 < 0) && ((uVar1 & 0xff000200) != 0)) {
    disableIRQinterrupts();
    *puVar3 = *puVar3 | 0x20000;
    return;
  }
  disableIRQinterrupts();
  *puVar3 = *puVar3 & 0xfffdffff;
  return;
}
