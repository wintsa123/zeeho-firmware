// 功能：功能未能确认；可见对 console_lock、set_cursor 的调用。
// 名称：con_flush_chars
// 地址：0xc05613f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void con_flush_chars(int param_1)

{
  undefined1 auStack_88 [128];

  if ((*(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) & 0x1fff00) != 0) {
    return;
  }
  console_lock();
  if (*(int *)(param_1 + 0x168) != 0) {
    set_cursor();
  }
  console_unlock();
  return;
}
