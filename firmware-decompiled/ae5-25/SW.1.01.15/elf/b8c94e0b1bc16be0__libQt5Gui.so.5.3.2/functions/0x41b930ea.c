// 功能：功能未能确认；可见对 QVectorPath 的调用。
// 名称：FUN_41b930ea
// 地址：0x41b930ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b930ea(int param_1)

{
  QVectorPath::~QVectorPath((QVectorPath *)(param_1 + 0x828));
  if (*(void **)(param_1 + 0x418) != (void *)(param_1 + 0x420)) {
    free(*(void **)(param_1 + 0x418));
  }
  if (*(void **)(param_1 + 8) != (void *)(param_1 + 0x10)) {
    free(*(void **)(param_1 + 8));
  }
  return param_1;
}
