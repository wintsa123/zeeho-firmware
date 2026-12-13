// 功能：功能未能确认；可见对 __alloc_fd 的调用。
// 名称：get_unused_fd_flags
// 地址：0xc04a485c
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_unused_fd_flags(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_84 [128];

  iVar1 = *(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc);
  __alloc_fd(*(undefined4 *)(iVar1 + 0x330),0,*(undefined4 *)(*(int *)(iVar1 + 0x338) + 0x218),
             param_1);
  return;
}
