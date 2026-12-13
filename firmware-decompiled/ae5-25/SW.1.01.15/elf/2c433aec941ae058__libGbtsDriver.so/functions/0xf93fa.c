// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f93fa
// 地址：0xf93fa
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f9416) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f93fa(undefined4 param_1)

{
  FUN_000fc57e();
  thunk_EXT_FUN_1002778c(param_1);
  thunk_EXT_FUN_100baa6c(&DAT_00057490);
  if ((int)((uint)get_check_suc << 0x12) < 0) {
    _DAT_c001800c = 0x69;
    return;
  }
  _DAT_c0018000 = 0x23;
  _DAT_c0018004 = 0x19;
  return;
}
