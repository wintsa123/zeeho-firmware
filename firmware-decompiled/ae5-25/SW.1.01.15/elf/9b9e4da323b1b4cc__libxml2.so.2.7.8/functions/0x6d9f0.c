// 功能：功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。
// 名称：xmlThrDefPedanticParserDefaultValue
// 地址：0x6d9f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlThrDefPedanticParserDefaultValue(undefined4 param_1)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000d7a30);
  uVar1 = DAT_000d7a44;
  DAT_000d7a44 = param_1;
  xmlMutexUnlock(DAT_000d7a30);
  return uVar1;
}
