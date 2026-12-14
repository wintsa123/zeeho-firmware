// 功能：get_unused_fd_flags：把 flags 中的 O_CLOEXEC 转成 CLOSE_ON_EXEC 位，在当前 task 的 files 中调用 __alloc_fd 分配 fd。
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
