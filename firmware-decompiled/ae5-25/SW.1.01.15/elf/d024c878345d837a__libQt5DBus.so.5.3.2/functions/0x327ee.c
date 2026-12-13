// 功能：功能未能确认；可见调用方 QDBusIntrospection::parseObject。
// 名称：FUN_000327ee
// 地址：0x327ee
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_000327ee(int *param_1)

{
  int iVar1;
  void *pvVar2;

  if (((*param_1 != 0) && (iVar1 = FUN_00022eda(), iVar1 == 0)) &&
     (pvVar2 = (void *)*param_1, pvVar2 != (void *)0x0)) {
    FUN_000327ca(pvVar2);
    operator_delete(pvVar2);
  }
  return param_1;
}
