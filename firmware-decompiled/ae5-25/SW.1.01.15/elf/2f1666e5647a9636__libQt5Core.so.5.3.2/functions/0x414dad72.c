// 功能：功能未能确认；可见对 free 的调用。
// 名称：qFreeAligned
// 地址：0x414dad72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qFreeAligned(void*) */

void qFreeAligned(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + -4));
  return;
}
