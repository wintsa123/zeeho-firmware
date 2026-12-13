// 功能：功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。
// 名称：__xmlDefaultSAXHandler
// 地址：0x6d694
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined ** __xmlDefaultSAXHandler(void)

{
  int iVar1;
  undefined **ppuVar2;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    ppuVar2 = (undefined **)(iVar1 + 0x14);
  }
  else {
    ppuVar2 = &xmlDefaultSAXHandler;
  }
  return ppuVar2;
}
