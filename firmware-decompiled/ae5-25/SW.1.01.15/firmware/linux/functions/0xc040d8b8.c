// 功能：ELF 架构检查：验证 e_machine 为 EM_ARM(0x28)、ABI 版本与 EABI 标志、大小端及浮点 ABI 是否被内核支持
// 名称：elf_check_arch
// 地址：0xc040d8b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint elf_check_arch(int param_1)

{
  uint uVar1;

  if (*(short *)(param_1 + 0x12) != 0x28) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x18) & 1) == 0) {
    if ((*(uint *)(param_1 + 0x18) & 3) != 0) {
      return 0;
    }
  }
  else if ((DAT_c080080c & 4) == 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x24);
  if ((uVar1 & 0xff000000) == 0) {
    if (((int)(uVar1 << 0x1c) < 0) && ((DAT_c080080c & 8) == 0)) {
      return 0;
    }
    if ((uVar1 & 0x600) == 0x400) {
      return (DAT_c080080c & 0x7f) >> 6;
    }
  }
  return 1;
}
