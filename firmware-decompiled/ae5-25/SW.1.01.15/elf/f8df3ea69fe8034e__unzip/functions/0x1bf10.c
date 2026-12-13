// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0001bf10
// 地址：0x1bf10
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bf10(int param_1)

{
  void *__ptr;

  if (param_1 == 0) {
    return 0;
  }
  do {
    __ptr = (void *)(param_1 + -8);
    param_1 = *(int *)(param_1 + -4);
    free(__ptr);
  } while (param_1 != 0);
  return 0;
}
