// 功能：Looper：初始化 TLSKey。
// 名称：initTLSKey
// 地址：0x1e94c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::initTLSKey() */

void android::Looper::initTLSKey(void)

{
  int iVar1;

  iVar1 = pthread_key_create(&DAT_000334d4,threadDestructor);
  if (iVar1 != 0) {
    __android_log_assert("result != 0","Looper","Could not allocate TLS key.");
  }
  return;
}
