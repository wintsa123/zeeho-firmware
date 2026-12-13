// 功能：功能未能确认；可见对 kill_pid、queue_work_on 的调用。
// 名称：ctrl_alt_del
// 地址：0xc0431560
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ctrl_alt_del(void)

{
  if (DAT_c080924c == 0) {
    kill_pid(_DAT_c0838504,2,1);
    return;
  }
  queue_work_on(1,0,&DAT_c0809250);
  return;
}
