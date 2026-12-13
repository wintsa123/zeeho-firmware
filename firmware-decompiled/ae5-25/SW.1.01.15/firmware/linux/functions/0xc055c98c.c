// 功能：功能未能确认；可见对 kill_pid、put_pid 的调用。
// 名称：fn_spawn_con
// 地址：0xc055c98c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fn_spawn_con(void)

{
  int iVar1;

  if ((_DAT_c0848484 == 0) || (iVar1 = kill_pid(_DAT_c0848484,_DAT_c0848488,1), iVar1 == 0)) {
    return;
  }
  put_pid(_DAT_c0848484);
  _DAT_c0848484 = 0;
  return;
}
