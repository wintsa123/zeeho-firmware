// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0009d8a4
// 地址：0x9d8a4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009d8a4(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
