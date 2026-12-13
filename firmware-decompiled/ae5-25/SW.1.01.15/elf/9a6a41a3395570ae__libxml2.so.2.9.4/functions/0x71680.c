// 功能：功能未能确认；可见对 xmlStrEqual 的调用。
// 名称：xmlXPathIsNodeType
// 地址：0x71680
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlXPathIsNodeType(int param_1)

{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  if (param_1 != 0) {
    iVar2 = xmlStrEqual(param_1,"node");
    if (((iVar2 == 0) && (iVar2 = xmlStrEqual(param_1,"text"), iVar2 == 0)) &&
       (iVar2 = xmlStrEqual(param_1,"comment"), iVar2 == 0)) {
      iVar2 = xmlStrEqual(param_1,"processing-instruction");
      return iVar2 != 0;
    }
    bVar1 = true;
  }
  return bVar1;
}
