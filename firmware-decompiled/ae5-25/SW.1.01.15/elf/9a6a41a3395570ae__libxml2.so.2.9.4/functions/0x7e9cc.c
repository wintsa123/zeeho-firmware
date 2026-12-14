// 功能：实现 xmlCatalogGetSystem：查询、读取或获取所需数据；调用 FUN_0007cc40、__xmlGenericError、__xmlGenericErrorContext、FUN_0007d568、snprintf，使用字符串 "Use of deprecated xmlCatalogGetSystem() call "，并访问全局量 DAT_000f72e4，根据条件分支处理。
// 名称：xmlCatalogGetSystem
// 地址：0x7e9cc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined * xmlCatalogGetSystem(int param_1)

{
  char *param3;
  undefined *puVar1;
  undefined4 *puVar2;
  code *pcVar3;

  if (DAT_000f72e4 == 0) {
    FUN_0007cc40();
  }
  if (DAT_000f76d8 == 0) {
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar2,"Use of deprecated xmlCatalogGetSystem() call\n");
    DAT_000f76d8 = DAT_000f76d8 + 1;
  }
  if ((param_1 == 0) || (DAT_000f72e8 == 0)) {
    return (undefined *)0x0;
  }
  if (*(int *)(DAT_000f72e8 + 0x3c) != 0) {
    param3 = (char *)FUN_0007d568(*(int *)(DAT_000f72e8 + 0x3c),0,param_1);
    if (param3 + -1 < (char *)0xfffffffd || param3 == (char *)0xfffffffe) {
      snprintf(&DAT_000f72f0,999,"%s",param3);
      DAT_000f76d7 = 0;
      return &DAT_000f72f0;
    }
    if (DAT_000f72e8 == 0) {
      return (undefined *)0x0;
    }
  }
  puVar1 = (undefined *)FUN_0007b97c(*(undefined4 *)(DAT_000f72e8 + 0x34),param_1);
  return puVar1;
}
