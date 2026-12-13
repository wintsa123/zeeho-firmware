// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10c 处的操作。
// 名称：FUN_0004bd08
// 地址：0x4bd08
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0004bd08(int param_1)

{
  code *pcVar1;

  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x10c));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x100));
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (*(int *)(param_1 + 0x110) == 0) {
    return;
  }
  FUN_0004bd54(*(int *)(param_1 + 0x110) + 4);
  FUN_0004bd54(*(int *)(param_1 + 0x110) + 0x220);
  return;
}
