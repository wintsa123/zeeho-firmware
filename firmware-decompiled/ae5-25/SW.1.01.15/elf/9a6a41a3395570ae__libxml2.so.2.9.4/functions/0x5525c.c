// 功能：功能未能确认；可见对 xmlParseURI、xmlCanonicPath 的调用。
// 名称：xmlPathToURI
// 地址：0x5525c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlPathToURI(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_1 != 0) {
    iVar1 = xmlParseURI();
    if (iVar1 == 0) {
      iVar1 = xmlCanonicPath(param_1);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = xmlSaveUri();
        (*xmlFree)(iVar1);
        return uVar2;
      }
    }
    else {
      xmlFreeURI();
      uVar2 = xmlStrdup(param_1);
    }
  }
  return uVar2;
}
