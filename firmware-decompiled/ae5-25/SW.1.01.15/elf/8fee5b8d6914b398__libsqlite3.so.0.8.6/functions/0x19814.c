// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// 名称：sqlite3_trace_v2
// 地址：0x19814
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_trace_v2(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  if (param_3 == 0 || param_2 == 0) {
    param_3 = 0;
    uVar1 = param_3;
  }
  else {
    uVar1 = param_2 & 0xff;
  }
  *(char *)(param_1 + 0x4c) = (char)uVar1;
  *(uint *)(param_1 + 0xb8) = param_3;
  *(undefined4 *)(param_1 + 0xbc) = param_4;
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return 0;
}
