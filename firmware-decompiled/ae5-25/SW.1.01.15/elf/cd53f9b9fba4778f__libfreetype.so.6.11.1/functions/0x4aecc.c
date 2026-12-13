// 功能：功能未能确认；可见调用方 FTC_ImageCache_New。
// 名称：FUN_0004aecc
// 地址：0x4aecc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004aecc(int param_1)

{
  FUN_0004ae10();
  if (*(int *)(param_1 + 0x48) != 0) {
    do {
      FUN_0004aaac(param_1 + 0x40);
    } while (*(int *)(param_1 + 0x48) != 0);
  }
  return;
}
