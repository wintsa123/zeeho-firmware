// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3 处的操作。
// 名称：FUN_00047608
// 地址：0x47608
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00047608(int param_1)

{
  int iVar1;
  int local_14 [2];

  iVar1 = FUN_00046c68(*(undefined4 *)(param_1 + 0x10),0,*(undefined4 *)(param_1 + 0x28),
                       *(undefined4 *)(param_1 + 0x2c),0,local_14);
  if (iVar1 == 0) {
    if (local_14[0] != 0) {
      FUN_00032260(0x11f13);
      return;
    }
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}
