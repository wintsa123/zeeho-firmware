// 功能：功能未能确认；可见对 __xmlInitializeDict、xmlRMutexLock 的调用。
// 名称：__xmlRandom
// 地址：0xb5ee4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int __xmlRandom(void)

{
  int iVar1;

  if (DAT_000f7c74 == 0) {
    __xmlInitializeDict();
  }
  xmlRMutexLock(DAT_000f7c78);
  iVar1 = rand_r(&DAT_000f7c7c);
  xmlRMutexUnlock(DAT_000f7c78);
  return iVar1;
}
