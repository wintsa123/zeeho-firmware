// 功能：功能未能确认；可见对 xmlStrEqual 的调用。
// 名称：xmlXPathIsNodeType
// 地址：0x5fa94
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlXPathIsNodeType(int param_1)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (param_1 != 0) {
    iVar1 = xmlStrEqual(param_1,"node");
    if (((iVar1 == 0) && (iVar1 = xmlStrEqual(param_1,"text"), iVar1 == 0)) &&
       (iVar1 = xmlStrEqual(param_1,"comment"), iVar1 == 0)) {
      iVar1 = xmlStrEqual(param_1,"processing-instruction");
      bVar2 = iVar1 != 0;
    }
    else {
      bVar2 = true;
    }
  }
  return bVar2;
}
