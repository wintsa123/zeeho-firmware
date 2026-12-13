// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlCatalogSetDefaultPrefer
// 地址：0x6cf0c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlCatalogSetDefaultPrefer(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  code *pcVar4;

  uVar1 = DAT_000d6508;
  if (param_1 == 0) {
    return DAT_000d6508;
  }
  if (DAT_000d7244 != 0) {
    if (param_1 == 1) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      pcVar3 = "Setting catalog preference to PUBLIC\n";
    }
    else {
      if (param_1 != 2) {
        DAT_000d6508 = param_1;
        return uVar1;
      }
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      pcVar3 = "Setting catalog preference to SYSTEM\n";
    }
    (*pcVar4)(*puVar2,pcVar3);
  }
  DAT_000d6508 = param_1;
  return uVar1;
}
