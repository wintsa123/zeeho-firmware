// 功能：功能未能确认；可见调用方 QDBusAbstractAdaptor::QDBusAbstractAdaptor。
// 名称：FUN_000333ee
// 地址：0x333ee
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_000333ee(undefined4 param_1)

{
  void *pvVar1;

  pvVar1 = (void *)FUN_000333a4();
  if (pvVar1 == (void *)0x0) {
    pvVar1 = operator_new(0x10);
    FUN_00032bc8(pvVar1,param_1);
  }
  return pvVar1;
}
