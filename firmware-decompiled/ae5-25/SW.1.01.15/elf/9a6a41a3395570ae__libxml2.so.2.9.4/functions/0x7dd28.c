// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlACatalogResolveURI
// 地址：0x7dd28
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0007dd52) */

int xmlACatalogResolveURI(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;

  if (param_1 == (int *)0x0 || param_2 == 0) {
    return 0;
  }
  if (DAT_000f72dc != 0) {
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar2,"Resolve URI %s\n",param_2);
  }
  if (*param_1 == 1) {
    iVar1 = FUN_0007d738(param_1[0xf],param_2);
    if (iVar1 != -1) {
      return iVar1;
    }
  }
  else if ((param_1[0xd] != 0) && (iVar1 = FUN_0007b97c(param_1[0xd],param_2), iVar1 != 0)) {
    iVar1 = xmlStrdup();
    return iVar1;
  }
  return 0;
}
