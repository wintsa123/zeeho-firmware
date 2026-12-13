// 功能：直接返回常量 0xffffffda。
// 名称：linkToDeath
// 地址：0x28ea8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BBinder::linkToDeath(android::sp<android::IBinder::DeathRecipient> const&, void*,
   unsigned int) */

undefined4 android::BBinder::linkToDeath(sp *param_1,void *param_2,uint param_3)

{
  return 0xffffffda;
}
