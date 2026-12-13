// 功能：功能未能确认；可见对 xmlStrlen 的调用。
// 名称：xmlXPathCastStringToBoolean
// 地址：0x5e03c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathCastStringToBoolean(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((param_1 != 0) && (iVar1 = xmlStrlen(), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
