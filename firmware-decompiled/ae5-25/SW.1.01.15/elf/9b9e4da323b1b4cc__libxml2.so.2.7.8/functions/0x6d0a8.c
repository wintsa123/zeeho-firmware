// 功能：功能未能确认；可见对 xmlInitializeCatalog、__xmlGenericError 的调用。
// 名称：xmlCatalogLocalResolveURI
// 地址：0x6d0a8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlCatalogLocalResolveURI(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;

  if (DAT_000d7248 == 0) {
    xmlInitializeCatalog();
  }
  if (param_2 != 0) {
    if (DAT_000d7244 != 0) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar1,"Resolve URI %s\n",param_2);
    }
    if ((param_1 != 0) &&
       (iVar2 = FUN_0006bf28(param_1,param_2), iVar2 - 1U < 0xfffffffd || iVar2 == -2)) {
      return iVar2;
    }
  }
  return 0;
}
