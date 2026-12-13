// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlCatalogSetDefaults
// 地址：0x7e738
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCatalogSetDefaults(undefined4 param_1)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000f72dc != 0) {
    switch(param_1) {
    case 0:
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar2 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar2)(*puVar1,"Disabling catalog usage\n");
      break;
    case 1:
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar2 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar2)(*puVar1,"Allowing only global catalogs\n");
      break;
    case 2:
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar2 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar2)(*puVar1,"Allowing only catalogs from the document\n");
      break;
    case 3:
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar2 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar2)(*puVar1,"Allowing all catalogs\n");
    }
  }
  DAT_000f65cc = param_1;
  return;
}
