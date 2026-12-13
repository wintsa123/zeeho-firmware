// 功能：功能未能确认；可见调用方 QMetaObject::activate。
// 名称：FUN_415aac54
// 地址：0x415aac54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415aac54(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    iVar1 = *(int *)((int)pvVar2 + 8) + -1;
    *(int *)((int)pvVar2 + 8) = iVar1;
    if ((*(char *)((int)pvVar2 + 4) != '\0') && (iVar1 == 0)) {
      FUN_415ae69a(pvVar2);
      operator_delete(pvVar2);
    }
  }
  return param_1;
}
