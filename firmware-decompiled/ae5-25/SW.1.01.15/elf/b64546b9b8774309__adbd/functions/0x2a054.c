// 功能：功能未能确认；检查函数指针 DAT_000e4c3c 是否为空。
// 名称：FUN_0002a054
// 地址：0x2a054
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002a054(undefined4 param_1)

{
  if (DAT_000e4c3c != (code *)0x0) {
    (*DAT_000e4c3c)(param_1,0);
  }
  (*DAT_000e26a0)(param_1);
  if (DAT_000e4c3c != (code *)0x0) {
    (*DAT_000e4c3c)(0,1);
  }
  return;
}
