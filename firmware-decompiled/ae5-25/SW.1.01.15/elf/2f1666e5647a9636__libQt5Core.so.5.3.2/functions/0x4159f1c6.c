// 功能：功能未能确认；可见调用方 QMetaObject::newInstance。
// 名称：FUN_4159f1c6
// 地址：0x4159f1c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159f1c6(int param_1)

{
  if (*(void **)(param_1 + 8) != (void *)(param_1 + 0x10)) {
    free(*(void **)(param_1 + 8));
  }
  return param_1;
}
