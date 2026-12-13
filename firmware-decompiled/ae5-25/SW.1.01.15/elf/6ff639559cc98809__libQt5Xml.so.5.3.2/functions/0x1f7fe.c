// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0001f7fe
// 地址：0x1f7fe
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f7fe(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;

  *param_1 = &PTR_FUN_0001f7fe_1_0003c81c;
  iVar1 = FUN_00021d8c(param_1[0xe]);
  if ((iVar1 == 0) && (pvVar2 = (void *)param_1[0xe], pvVar2 != (void *)0x0)) {
    FUN_0001f724(pvVar2);
    operator_delete(pvVar2);
  }
  FUN_0001ed98(param_1);
  return param_1;
}
