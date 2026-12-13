// 功能：功能未能确认；可见对 xmlSchemaWhiteSpaceReplace、xmlSchemaCollapseString 的调用。
// 名称：FUN_00076d92
// 地址：0x76d92
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00076d92(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00076d48();
  if (iVar1 == 2) {
    uVar2 = xmlSchemaWhiteSpaceReplace(param_2);
    return uVar2;
  }
  if (iVar1 == 3) {
    uVar2 = xmlSchemaCollapseString(param_2);
    return uVar2;
  }
  return 0;
}
