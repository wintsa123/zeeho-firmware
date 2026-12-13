// 功能：功能未能确认；可见对 QRegion 的调用。
// 名称：FUN_41b7fe98
// 地址：0x41b7fe98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b7fe98(int param_1)

{
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    free(*(void **)(param_1 + 4));
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    free(*(void **)(param_1 + 0x10));
  }
  QRegion::~QRegion((QRegion *)(param_1 + 0x34));
  return param_1;
}
