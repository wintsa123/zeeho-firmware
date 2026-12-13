// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_0003c5c4
// 地址：0x3c5c4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003c5c4(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  if (param_1 == (int *)0x0) {
    return;
  }
  free((void *)*param_1);
  *param_1 = 0;
  return;
}
