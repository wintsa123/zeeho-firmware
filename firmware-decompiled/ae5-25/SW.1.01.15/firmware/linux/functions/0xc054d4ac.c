// 功能：获取全局时钟 prepare 锁：先 mutex_trylock，失败时若当前任务已是持锁者则只递增递归计数（允许嵌套），否则阻塞 mutex_lock；加锁后检查并告警锁递归/抢占场景（warn_slowpath_null，clk.c 行号 100/0x65），记录持锁任务指针并设置持锁计数。
// 名称：clk_prepare_lock
// 地址：0xc054d4ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void clk_prepare_lock(void)

{
  int iVar1;
  undefined1 auStack_88 [128];

  iVar1 = mutex_trylock(&DAT_c081d5dc);
  if (iVar1 == 0) {
    if (*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) == _DAT_c084817c) {
      _DAT_c0848180 = _DAT_c0848180 + 1;
      return;
    }
    mutex_lock(&DAT_c081d5dc);
  }
  if ((_DAT_c084817c != 0) && (DAT_c08347da == '\0')) {
    DAT_c08347da = '\x01';
    warn_slowpath_null("drivers/clk/clk.c",100);
  }
  if ((_DAT_c0848180 != 0) && (DAT_c08347db == '\0')) {
    DAT_c08347db = '\x01';
    warn_slowpath_null("drivers/clk/clk.c",0x65);
  }
  _DAT_c0848180 = 1;
  _DAT_c084817c = *(undefined4 *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
  return;
}
