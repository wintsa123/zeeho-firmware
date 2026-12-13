// 功能：功能未能确认；可见对 xmlCreateURI、xmlFreeURI 的调用。
// 名称：xmlParseURI
// 地址：0x545d0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseURI(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == 0) || (iVar1 = xmlCreateURI(), iVar1 == 0)) {
    iVar3 = 0;
  }
  else {
    iVar2 = FUN_000541d8(iVar1,param_1);
    iVar3 = iVar1;
    if (iVar2 != 0) {
      iVar3 = 0;
      xmlFreeURI(iVar1);
    }
  }
  return iVar3;
}
