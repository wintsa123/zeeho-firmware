// 功能：功能未能确认；可见对 realloc、sqlite3_log 的调用。
// 名称：FUN_000348d4
// 地址：0x348d4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_000348d4(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;

  piVar1 = realloc((void *)(param_1 + -8),param_2 + 8);
  if (piVar1 == (int *)0x0) {
    sqlite3_log(7,"failed memory resize %u to %u bytes",*(undefined4 *)(param_1 + -8),param_2);
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = piVar1 + 2;
    *piVar1 = param_2;
    piVar1[1] = param_2 >> 0x1f;
  }
  return piVar2;
}
