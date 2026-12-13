// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001cfe0
// 地址：0x1cfe0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001cfe0(int param_1,undefined4 *param_2)

{
  int iVar1;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c8) != 0) {
      if (((param_1 == 0) || (param_2 < *(undefined4 **)(param_1 + 0x120))) ||
         (*(undefined4 **)(param_1 + 0x124) <= param_2)) {
        iVar1 = (*DAT_0009932c)();
        **(int **)(param_1 + 0x1c8) = **(int **)(param_1 + 0x1c8) + iVar1;
        return;
      }
      **(int **)(param_1 + 0x1c8) = **(int **)(param_1 + 0x1c8) + (uint)*(ushort *)(param_1 + 0x104)
      ;
      return;
    }
    if ((*(undefined4 **)(param_1 + 0x120) <= param_2) &&
       (param_2 < *(undefined4 **)(param_1 + 0x124))) {
      iVar1 = *(int *)(param_1 + 0x108);
      *param_2 = *(undefined4 *)(param_1 + 0x11c);
      *(undefined4 **)(param_1 + 0x11c) = param_2;
      *(int *)(param_1 + 0x108) = iVar1 + -1;
      return;
    }
  }
  sqlite3_free(param_2);
  return;
}
