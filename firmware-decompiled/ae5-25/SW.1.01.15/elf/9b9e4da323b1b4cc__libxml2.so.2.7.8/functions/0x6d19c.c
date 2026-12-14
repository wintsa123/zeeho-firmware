// 功能：实现 xmlCatalogGetPublic：查询、读取或获取所需数据；调用 xmlInitializeCatalog、__xmlGenericError、__xmlGenericErrorContext、FUN_0006bd94、snprintf，使用字符串 "Use of deprecated xmlCatalogGetPublic() call "，并访问全局量 DAT_000d7248，根据条件分支处理。
// 名称：xmlCatalogGetPublic
// 地址：0x6d19c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined * xmlCatalogGetPublic(int param_1)

{
  undefined4 *puVar1;
  char *param3;
  undefined *puVar2;
  code *pcVar3;

  if (DAT_000d7248 == 0) {
    xmlInitializeCatalog();
  }
  if (DAT_000d7a2c == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar1,"Use of deprecated xmlCatalogGetPublic() call\n");
    DAT_000d7a2c = DAT_000d7a2c + 1;
  }
  if (param_1 != 0) {
    if ((DAT_000d7254 != 0) &&
       (param3 = (char *)FUN_0006bd94(*(undefined4 *)(DAT_000d7254 + 0x3c),param_1,0),
       param3 + -1 < (char *)0xfffffffd || param3 == (char *)0xfffffffe)) {
      snprintf(&DAT_000d7644,999,"%s",param3);
      DAT_000d7a2b = 0;
      return &DAT_000d7644;
    }
    if (DAT_000d7254 != 0) {
      puVar2 = (undefined *)FUN_0006ac2c(*(undefined4 *)(DAT_000d7254 + 0x34),param_1);
      return puVar2;
    }
  }
  return (undefined *)0x0;
}
