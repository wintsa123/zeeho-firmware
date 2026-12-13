// 功能：功能未能确认；可见对 sqlite3_mutex_enter 的调用。
// 名称：FUN_000278a8
// 地址：0x278a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined * FUN_000278a8(int *param_1,uint param_2)

{
  undefined *puVar1;

  if (param_1 == (int *)0x0) {
    return &DAT_00085430;
  }
  sqlite3_mutex_enter(*(undefined4 *)(*param_1 + 0xc));
  if ((param_1[0x1a] == 0) || (*(ushort *)(param_1 + 0x23) <= param_2)) {
    *(undefined4 *)(*param_1 + 0x34) = 0x19;
    FUN_000277f0();
    puVar1 = &DAT_00085430;
  }
  else {
    puVar1 = (undefined *)(param_2 * 0x28 + param_1[0x1a]);
  }
  return puVar1;
}
