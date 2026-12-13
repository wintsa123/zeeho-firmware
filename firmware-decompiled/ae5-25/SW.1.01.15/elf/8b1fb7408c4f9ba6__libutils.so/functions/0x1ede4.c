// 功能：Looper：读取 ForThread。
// 名称：getForThread
// 地址：0x1ede4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::getForThread() */

Looper * __thiscall android::Looper::getForThread(Looper *this)

{
  int iVar1;
  void *pvVar2;

  iVar1 = pthread_once((pthread_once_t *)&DAT_000334d8,initTLSKey);
  if (iVar1 != 0) {
    __android_log_assert("result != 0","Looper","pthread_once failed");
  }
  pvVar2 = pthread_getspecific(DAT_000334d4);
  *(void **)this = pvVar2;
  if (pvVar2 != (void *)0x0) {
    RefBase::incStrong(pvVar2);
  }
  return this;
}
