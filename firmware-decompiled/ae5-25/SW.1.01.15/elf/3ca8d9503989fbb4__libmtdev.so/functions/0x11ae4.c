// 功能：功能未能确认；可见对 free、memset 的调用。
// 名称：mtdev_close
// 地址：0x11ae4
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void mtdev_close(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0x154));
  memset(param_1,0,0x158);
  return;
}
