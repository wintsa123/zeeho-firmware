// 功能：功能未能确认；可见对 disassociate_ctty_part_0 的调用。
// 名称：disassociate_ctty
// 地址：0xc0553060
// 组件：Linux
// 反编译器：Ghidra 12.2

void disassociate_ctty(void)

{
  undefined1 uStack00000000;

  if (*(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x338) + 0x11c) == 0)
  {
    return;
  }
  disassociate_ctty_part_0();
  return;
}
