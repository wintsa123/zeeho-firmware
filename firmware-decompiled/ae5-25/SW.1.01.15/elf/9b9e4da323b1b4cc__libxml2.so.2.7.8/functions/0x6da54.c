// 功能：功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。
// 名称：__xmlSubstituteEntitiesDefaultValue
// 地址：0x6da54
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * __xmlSubstituteEntitiesDefaultValue(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    puVar2 = (undefined4 *)(iVar1 + 0x18c);
  }
  else {
    puVar2 = &xmlSubstituteEntitiesDefaultValue;
  }
  return puVar2;
}
