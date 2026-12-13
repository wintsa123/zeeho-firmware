// 功能：功能未能确认；可见对 disassociate_ctty_part_0、proc_clear_tty 的调用。
// 名称：no_tty
// 地址：0xc055307c
// 组件：Linux
// 反编译器：Ghidra 12.2

void no_tty(void)

{
  int iVar1;
  undefined1 auStack_88 [128];

  iVar1 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
  if (*(int *)(*(int *)(iVar1 + 0x338) + 0x11c) != 0) {
    disassociate_ctty_part_0(0);
  }
  proc_clear_tty(iVar1);
  return;
}
