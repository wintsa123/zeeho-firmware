// 功能：功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。
// 名称：xmlThrDefRegisterNodeDefault
// 地址：0x6d464
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlThrDefRegisterNodeDefault(undefined4 param_1)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000d7a30);
  uVar1 = DAT_000d7a5c;
  __xmlRegisterCallbacks = 1;
  DAT_000d7a5c = param_1;
  xmlMutexUnlock(DAT_000d7a30);
  return uVar1;
}
