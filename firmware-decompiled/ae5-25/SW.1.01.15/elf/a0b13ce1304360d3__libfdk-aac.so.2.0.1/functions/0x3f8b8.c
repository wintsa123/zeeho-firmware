// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_0003f8b8
// 地址：0x3f8b8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f8b8(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return 0x20;
  }
  if (*param_1 != 0) {
    FUN_0003dcbc(*param_1 + 4);
    free(*(void **)(*param_1 + 0x4c));
    free((void *)*param_1);
    *param_1 = 0;
  }
  return 0;
}
