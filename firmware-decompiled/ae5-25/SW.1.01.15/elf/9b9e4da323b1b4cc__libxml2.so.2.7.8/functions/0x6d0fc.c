// 功能：功能未能确认；可见对 xmlInitializeCatalog、__xmlGenericError 的调用。
// 名称：xmlCatalogGetSystem
// 地址：0x6d0fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined * xmlCatalogGetSystem(int param_1)

{
  undefined4 *puVar1;
  char *param3;
  undefined *puVar2;
  code *pcVar3;

  if (DAT_000d7248 == 0) {
    xmlInitializeCatalog();
  }
  if (DAT_000d7640 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar1,"Use of deprecated xmlCatalogGetSystem() call\n");
    DAT_000d7640 = DAT_000d7640 + 1;
  }
  if (param_1 != 0) {
    if ((DAT_000d7254 != 0) &&
       (param3 = (char *)FUN_0006bd94(*(undefined4 *)(DAT_000d7254 + 0x3c),0,param_1),
       param3 + -1 < (char *)0xfffffffd || param3 == (char *)0xfffffffe)) {
      snprintf(&DAT_000d7258,999,"%s",param3);
      DAT_000d763f = 0;
      return &DAT_000d7258;
    }
    if (DAT_000d7254 != 0) {
      puVar2 = (undefined *)FUN_0006a708(*(undefined4 *)(DAT_000d7254 + 0x34),param_1);
      return puVar2;
    }
  }
  return (undefined *)0x0;
}
