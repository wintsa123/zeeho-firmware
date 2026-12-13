// 功能：功能未能确认；可见对 xmlRMutexLock、xmlLoadACatalog 的调用。
// 名称：xmlLoadCatalog
// 地址：0x7e3ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlLoadCatalog(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_000f72e4 == 0) {
    FUN_0007cc10();
  }
  xmlRMutexLock(DAT_000f72e0);
  if (DAT_000f72e8 == 0) {
    iVar2 = xmlLoadACatalog(param_1);
    if (iVar2 != 0) {
      DAT_000f72e8 = iVar2;
      xmlRMutexUnlock(DAT_000f72e0);
      return 0;
    }
    uVar1 = 0xffffffff;
    xmlRMutexUnlock(DAT_000f72e0);
  }
  else {
    uVar1 = FUN_0007c4b4(DAT_000f72e8,param_1);
    xmlRMutexUnlock(DAT_000f72e0);
  }
  return uVar1;
}
