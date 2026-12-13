// 功能：功能未能确认；可见对 xmlStrncasecmp 的调用。
// 名称：xmlNoNetExternalEntityLoader
// 地址：0x49314
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNoNetExternalEntityLoader(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_000480cc();
  if (((iVar1 == 0) && (iVar1 = param_1, param_1 == 0)) ||
     ((iVar2 = xmlStrncasecmp(iVar1,&DAT_000a946d,6), iVar2 != 0 &&
      (iVar2 = xmlStrncasecmp(iVar1,"http://",7), iVar2 != 0)))) {
    uVar3 = FUN_0004939c(iVar1,param_2,param_3);
    if (param_1 != iVar1) {
      (*xmlFree)(iVar1);
    }
  }
  else {
    FUN_00047c90(0x607,iVar1);
    if (param_1 != iVar1) {
      (*xmlFree)(iVar1);
    }
    uVar3 = 0;
  }
  return uVar3;
}
