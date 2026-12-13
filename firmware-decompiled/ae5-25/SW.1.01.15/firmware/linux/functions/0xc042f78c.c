// 功能：功能未能确认；可见对 __kthread_parkme 的调用。
// 名称：kthread_parkme
// 地址：0xc042f78c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_parkme(void)

{
  undefined1 uStack00000000;

  __kthread_parkme(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x250) + -0x18);
  return;
}
