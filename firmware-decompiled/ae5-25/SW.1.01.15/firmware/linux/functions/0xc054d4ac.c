// 功能：功能未能确认；时钟框架的准备路径（clk_prepare_lock），调用 mutex_trylock、mutex_lock、warn_slowpath_null。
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
