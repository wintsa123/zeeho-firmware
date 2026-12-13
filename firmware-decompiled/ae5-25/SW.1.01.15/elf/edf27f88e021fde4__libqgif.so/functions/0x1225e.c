// 功能：功能未能确认；可见对 operator_delete__、QImage 的调用。
// 名称：FUN_0001225e
// 地址：0x1225e
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

int FUN_0001225e(int param_1)

{
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 4));
  }
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 8));
  }
  if (*(void **)(param_1 + 0xbc) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0xbc));
  }
  QImage::~QImage((QImage *)(param_1 + 0xc));
  return param_1;
}
