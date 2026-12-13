// 功能：功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。
// 名称：xmlMemBlocks
// 地址：0x5268c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlMemBlocks(void)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000f70d0);
  uVar1 = DAT_000f70d8;
  xmlMutexUnlock(DAT_000f70d0);
  return uVar1;
}
