// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 8 处的操作。
// 名称：sqlite3_result_error_nomem
// 地址：0x27aac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_result_error_nomem(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if ((*(ushort *)(iVar1 + 8) & 0x2460) == 0) {
    *(undefined2 *)(iVar1 + 8) = 1;
  }
  else {
    FUN_00026e98();
    iVar1 = *param_1;
  }
  *(undefined1 *)((int)param_1 + 0x19) = 1;
  iVar1 = *(int *)(iVar1 + 0x20);
  param_1[5] = 7;
  if ((*(uint *)(iVar1 + 0x44) & 0xffff00) == 0) {
    FUN_0001d574();
    return;
  }
  return;
}
