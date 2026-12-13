// 功能：功能未能确认；检查条件 param_1[1] == 0。
// 名称：FUN_41dbf000
// 地址：0x41dbf000
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dbf000(undefined4 *param_1)

{
  if (param_1[1] == 0) {
    free(param_1);
    return 0;
  }
  free((void *)*param_1);
  free(param_1);
  return 0;
}
