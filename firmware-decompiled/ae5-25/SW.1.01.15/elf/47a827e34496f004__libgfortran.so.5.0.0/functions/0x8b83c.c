// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xfc 处的操作。
// 名称：FUN_0008b83c
// 地址：0x8b83c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008b83c(int param_1)

{
  int iVar1;

  iVar1 = param_1 + 0xc0;
  do {
    if (*(int *)(param_1 + 0xfc) != 0) {
      FUN_0008b7e4();
      free(*(void **)(param_1 + 0xf4));
    }
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    param_1 = param_1 + 0xc;
  } while (param_1 != iVar1);
  return;
}
