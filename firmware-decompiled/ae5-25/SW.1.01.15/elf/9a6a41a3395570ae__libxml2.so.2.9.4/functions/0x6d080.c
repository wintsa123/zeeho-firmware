// 功能：功能未能确认；可见对 xmlXPathCastNodeSetToString 的调用。
// 名称：xmlXPathCastNodeSetToNumber
// 地址：0x6d080
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathCastNodeSetToNumber(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return (int)xmlXPathNAN;
  }
  iVar1 = xmlXPathCastNodeSetToString();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00067d5c();
  }
  (*xmlFree)(iVar1);
  return uVar2;
}
