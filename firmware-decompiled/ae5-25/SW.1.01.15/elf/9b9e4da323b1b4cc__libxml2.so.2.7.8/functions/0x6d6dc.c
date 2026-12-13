// 功能：功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。
// 名称：__xmlDoValidityCheckingDefaultValue
// 地址：0x6d6dc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * __xmlDoValidityCheckingDefaultValue(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    puVar2 = (undefined4 *)(iVar1 + 400);
  }
  else {
    puVar2 = &xmlDoValidityCheckingDefaultValue;
  }
  return puVar2;
}
