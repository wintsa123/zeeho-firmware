// 功能：Json::Value::nullSingleton：函数内静态 Json null 值，用 __cxa_guard 保证线程安全初始化并在退出时注册析构，返回该单例地址。
// 名称：nullSingleton
// 地址：0x753f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::nullSingleton() */

undefined * Json::Value::nullSingleton(void)

{
  int iVar1;
  byte bVar2;

  DataMemoryBarrier(0x1b);
  bVar2 = DAT_000a69b0 & 1;
  if (((DAT_000a69b0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_000a69b0), iVar1 != 0)) {
    Value((Value *)&DAT_000a69b8,bVar2);
    __cxa_guard_release(&DAT_000a69b0);
    __aeabi_atexit(&DAT_000a69b8,~Value,&DAT_000a3e68);
  }
  return &DAT_000a69b8;
}
