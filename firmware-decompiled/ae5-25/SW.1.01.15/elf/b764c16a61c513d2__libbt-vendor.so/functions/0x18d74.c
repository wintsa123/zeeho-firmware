// 功能：功能未能确认；可见对 free 的调用。
// 名称：RtbFree
// 地址：0x18d74
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void RtbFree(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 8));
  free(param_1);
  return;
}
