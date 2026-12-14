// 功能：恢复控制台：down console_sem，清除 console_suspended 标志，再 console_unlock 输出暂停期间积压的日志。
// 名称：resume_console
// 地址：0xc043dd7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void resume_console(void)

{
  if (DAT_c080a5a4 == '\0') {
    return;
  }
  down(&DAT_c080a5c8);
  _DAT_c08397d4 = 0;
  console_unlock();
  return;
}
