// 功能：功能未能确认；可见对 xmlNewRMutex、xmlRMutexLock 的调用。
// 名称：__xmlInitializeDict
// 地址：0xb5ea0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 __xmlInitializeDict(void)

{
  undefined4 uVar1;

  if (DAT_000f7c74 == 0) {
    DAT_000f7c78 = xmlNewRMutex();
    uVar1 = 0;
    if (DAT_000f7c78 != 0) {
      xmlRMutexLock();
      DAT_000f7c7c = time((time_t *)0x0);
      rand_r((uint *)&DAT_000f7c7c);
      DAT_000f7c74 = 1;
      xmlRMutexUnlock(DAT_000f7c78);
      return 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
