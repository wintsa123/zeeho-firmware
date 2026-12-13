// 功能：功能未能确认；可见对 warn_slowpath_null、drop_nlink 的调用。
// 名称：devpts_pty_kill
// 地址：0xc04d209c
// 组件：Linux
// 反编译器：Ghidra 12.2

void devpts_pty_kill(int param_1)

{
  if ((*(int *)(*(int *)(param_1 + 0x5c) + 0x3c) != 0x1cd1) && (DAT_c08347a5 == '\0')) {
    DAT_c08347a5 = '\x01';
    warn_slowpath_null("fs/devpts/inode.c",0x247);
  }
  *(undefined4 *)(param_1 + 100) = 0;
  drop_nlink(*(undefined4 *)(param_1 + 0x28));
  d_delete(param_1);
  dput(param_1);
  return;
}
