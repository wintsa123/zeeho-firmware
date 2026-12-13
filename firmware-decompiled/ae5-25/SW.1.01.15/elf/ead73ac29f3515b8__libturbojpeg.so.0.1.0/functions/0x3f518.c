// 功能：功能未能确认；可见对 free 的调用。
// 名称：tjFree
// 地址：0x3f518
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void tjFree(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
