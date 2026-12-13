// 功能：功能未能确认；可见调用方 aacEncClose。
// 名称：FUN_0002f09c
// 地址：0x2f09c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002f09c(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  free((void *)*param_1);
  *param_1 = 0;
  return;
}
