// 功能：功能未能确认；时钟框架的准备路径（clk_prepare_unlock），调用 warn_slowpath_null、mutex_unlock。
// 名称：clk_prepare_unlock
// 地址：0xc054de30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void clk_prepare_unlock(void)

{
  undefined1 auStack_88 [128];

  if ((*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) != _DAT_c084817c) &&
     (DAT_c08347e1 == '\0')) {
    DAT_c08347e1 = '\x01';
    warn_slowpath_null("drivers/clk/clk.c",0x6c);
  }
  if (_DAT_c0848180 == 0) {
    if (DAT_c08347e2 != '\0') {
      _DAT_c0848180 = 0xffffffff;
      return;
    }
    DAT_c08347e2 = '\x01';
    warn_slowpath_null("drivers/clk/clk.c",0x6d);
  }
  _DAT_c0848180 = _DAT_c0848180 + -1;
  if (_DAT_c0848180 == 0) {
    _DAT_c084817c = _DAT_c0848180;
    mutex_unlock(&DAT_c081d5dc);
    return;
  }
  return;
}
