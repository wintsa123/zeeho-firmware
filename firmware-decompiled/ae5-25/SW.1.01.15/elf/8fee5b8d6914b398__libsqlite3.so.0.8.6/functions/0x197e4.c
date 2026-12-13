// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// 名称：sqlite3_trace
// 地址：0x197e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_trace(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  *(int *)(param_1 + 0xb8) = param_2;
  uVar2 = *(undefined4 *)(param_1 + 0xbc);
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80;
  }
  *(undefined4 *)(param_1 + 0xbc) = param_3;
  *(undefined1 *)(param_1 + 0x4c) = uVar1;
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar2;
}
