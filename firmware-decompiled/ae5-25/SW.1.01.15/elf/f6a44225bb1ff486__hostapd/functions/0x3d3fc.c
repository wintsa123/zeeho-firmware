// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_0003d3fc
// 地址：0x3d3fc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003d3fc(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (-1 < *param_1) {
    FUN_00032478();
    close(*param_1);
  }
  free((void *)param_1[1]);
  free(param_1);
  return;
}
