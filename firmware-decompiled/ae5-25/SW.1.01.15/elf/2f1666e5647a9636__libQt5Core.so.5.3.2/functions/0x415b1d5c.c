// 功能：功能未能确认；可见对 QMetaType::destruct、QMetaType::destroy 的调用。
// 名称：FUN_415b1d5c
// 地址：0x415b1d5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b1d5c(undefined4 *param_1)

{
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xb) << 0x19)) {
    QMetaType::destruct(param_1[2] & 0x3fffffff,param_1);
    return;
  }
  QMetaType::destroy(param_1[2] & 0x3fffffff,*(void **)*param_1);
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}
