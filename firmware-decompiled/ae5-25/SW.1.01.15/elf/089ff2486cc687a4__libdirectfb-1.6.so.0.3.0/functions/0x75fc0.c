// 功能：功能未能确认；可见对 dfb_region_rectangle_intersect 的调用。
// 名称：dfb_unsafe_region_rectangle_intersect
// 地址：0x75fc0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_unsafe_region_rectangle_intersect(int *param_1)

{
  int iVar1;

  iVar1 = param_1[2];
  if (iVar1 < *param_1) {
    param_1[2] = *param_1;
    *param_1 = iVar1;
  }
  iVar1 = param_1[3];
  if (iVar1 < param_1[1]) {
    param_1[3] = param_1[1];
    param_1[1] = iVar1;
  }
  dfb_region_rectangle_intersect();
  return;
}
