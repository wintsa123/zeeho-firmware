// 功能：功能未能确认；检查函数指针 DAT_0009a248 是否为空。
// 名称：FUN_00042238
// 地址：0x42238
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00042238(int param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x11);
  if (bVar1 != 6 && bVar1 != 0) {
    if (bVar1 < 2) {
      if (*(char *)(param_1 + 4) == '\0') {
        FUN_00023904(param_1,0);
      }
    }
    else {
      if (DAT_0009a248 != (code *)0x0) {
        (*DAT_0009a248)();
      }
      FUN_0004217c(param_1);
      if (DAT_0009a24c != (code *)0x0) {
        (*DAT_0009a24c)();
      }
    }
  }
  FUN_000234b4(param_1);
  return;
}
