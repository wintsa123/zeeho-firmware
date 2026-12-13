// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlCatalogLocalResolveURI
// 地址：0x7e974
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCatalogLocalResolveURI(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;

  if (DAT_000f72e4 == 0) {
    FUN_0007cc40();
  }
  if (param_2 != 0) {
    if (DAT_000f72dc != 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar2,"Resolve URI %s\n",param_2);
    }
    if ((param_1 != 0) &&
       (iVar1 = FUN_0007d738(param_1,param_2), iVar1 - 1U < 0xfffffffd || iVar1 == -2)) {
      return iVar1;
    }
  }
  return 0;
}
