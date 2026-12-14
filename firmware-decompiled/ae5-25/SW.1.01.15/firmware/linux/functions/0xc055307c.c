// 功能：无控制终端时的清理：若进程仍有控制 tty 则先 disassociate，再 proc_clear_tty 清除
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
