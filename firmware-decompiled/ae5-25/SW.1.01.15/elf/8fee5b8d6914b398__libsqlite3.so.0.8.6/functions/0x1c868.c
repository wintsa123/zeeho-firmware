// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001c868
// 地址：0x1c868
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001c868(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)*(int *)(param_1 + 0x10);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    sqlite3_free(piVar1);
    piVar1 = (int *)iVar2;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
