// 功能：功能未能确认；可见对 QDBusConnection、QPlatformInputContext 的调用。
// 名称：FUN_00013a98
// 地址：0x13a98
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QPlatformInputContext * FUN_00013a98(QPlatformInputContext *param_1)

{
  undefined4 *puVar1;
  QDBusConnection *this;

  puVar1 = *(undefined4 **)(param_1 + 8);
  *(undefined ***)param_1 = &PTR_LAB_00015b88_1_00028db8;
  if (puVar1 != (undefined4 *)0x0) {
    if ((int *)puVar1[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar1[2] + 0x10))();
    }
    if ((int *)puVar1[1] != (int *)0x0) {
      (**(code **)(*(int *)puVar1[1] + 0x10))();
    }
    this = (QDBusConnection *)*puVar1;
    if (this != (QDBusConnection *)0x0) {
      QDBusConnection::~QDBusConnection(this);
      operator_delete(this);
    }
    FUN_000147b4(puVar1 + 4);
    operator_delete(puVar1);
  }
  QPlatformInputContext::~QPlatformInputContext(param_1);
  return param_1;
}
