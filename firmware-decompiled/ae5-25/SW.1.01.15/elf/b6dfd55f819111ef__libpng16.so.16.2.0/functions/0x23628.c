// 功能：功能未能确认；可见对 png_free 的调用。
// 名称：FUN_00023628
// 地址：0x23628
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00023628(int param_1)

{
  *(undefined2 *)(param_1 + 0x358) = 1;
  if (*(int *)(param_1 + 0x35c) != 0) {
    *(undefined4 *)(param_1 + 0x35c) = 0;
    png_free();
  }
  if (*(int *)(param_1 + 0x360) != 0) {
    *(undefined4 *)(param_1 + 0x360) = 0;
    png_free(param_1);
  }
  if (*(int *)(param_1 + 0x364) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x364) = 0;
  png_free(param_1);
  return;
}
