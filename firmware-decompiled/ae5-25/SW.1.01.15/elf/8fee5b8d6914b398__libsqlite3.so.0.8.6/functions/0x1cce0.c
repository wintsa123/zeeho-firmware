// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001cce0
// 地址：0x1cce0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001cce0(short *param_1)

{
  short *psVar1;

  psVar1 = (short *)((int)param_1 - *(int *)(param_1 + -2));
  if (param_1 == psVar1 + 10) {
    *(undefined1 *)((int)psVar1 + 1) = 0;
    if (*psVar1 != 0) {
      return;
    }
    if ((char)psVar1[1] == '\0') goto sqlite3_free;
  }
  else {
    *(undefined1 *)(psVar1 + 1) = 0;
    if (*psVar1 == 0) {
sqlite3_free:
      sqlite3_free();
      return;
    }
  }
  return;
}
