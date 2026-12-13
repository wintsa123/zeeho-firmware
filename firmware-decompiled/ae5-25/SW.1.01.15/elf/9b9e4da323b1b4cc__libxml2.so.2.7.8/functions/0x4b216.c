// 功能：功能未能确认；可见对 xmlCreateURI、xmlFreeURI 的调用。
// 名称：xmlParseURIRaw
// 地址：0x4b216
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseURIRaw(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 != 0) && (iVar1 = xmlCreateURI(), iVar1 != 0)) {
    if (param_2 != 0) {
      *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 2;
    }
    iVar2 = FUN_0004aeac(iVar1,param_1);
    if (iVar2 == 0) {
      return iVar1;
    }
    xmlFreeURI(iVar1);
  }
  return 0;
}
