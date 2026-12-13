// 功能：功能未能确认；检查函数指针 DAT_000e4c3c 是否为空。
// 名称：FUN_00029d9e
// 地址：0x29d9e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00029d9e(undefined4 param_1)

{
  if (DAT_000e4c3c != (code *)0x0) {
    (*DAT_000e4c3c)(param_1,0);
  }
  (*DAT_000e26ac)(param_1);
  if (DAT_000e4c3c != (code *)0x0) {
    (*DAT_000e4c3c)(0,1);
  }
  return;
}
