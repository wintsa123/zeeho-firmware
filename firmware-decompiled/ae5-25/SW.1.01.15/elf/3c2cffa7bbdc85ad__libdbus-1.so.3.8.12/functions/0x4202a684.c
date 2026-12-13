// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x4c 处的操作。
// 名称：FUN_4202a684
// 地址：0x4202a684
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a684(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_4201930c();
      iVar1 = *(int *)(param_1 + 0x4c);
    }
    FUN_4202b2c4(iVar1);
    FUN_4202b614(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_4201930c();
      iVar1 = *(int *)(param_1 + 0x50);
    }
    FUN_4202b2c4(iVar1);
    FUN_4202b614(*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}
