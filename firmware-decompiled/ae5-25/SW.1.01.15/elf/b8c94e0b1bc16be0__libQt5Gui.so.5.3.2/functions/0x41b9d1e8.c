// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：cleanUp
// 地址：0x41b9d1e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::cleanUp(QRegion::QRegionData*) */

void QRegion::cleanUp(QRegionData *param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 4);
  if (pvVar1 != (void *)0x0) {
    FUN_41b7e038((int)pvVar1 + 4);
    operator_delete(pvVar1);
  }
  operator_delete(param_1);
  return;
}
