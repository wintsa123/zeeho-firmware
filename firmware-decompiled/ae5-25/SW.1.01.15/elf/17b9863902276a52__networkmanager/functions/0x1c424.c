// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、android::Mutex::lock、FUN_0001c3f4、__android_log_assert、valueFor，使用字符串 "WifiManagerImpl"，并访问全局量 DAT_00027238，根据条件分支处理。
// 名称：FUN_0001c424
// 地址：0x1c424
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c424(int param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r3;
  undefined4 uVar2;
  Mutex *local_34;
  undefined1 auStack_30 [24];

  FUN_00017c9c(auStack_30,"WifiManagerImpl","WifiManagerImpl","getWifiDeviceHandler",0);
  local_34 = (Mutex *)(param_1 + 8);
  android::Mutex::lock(local_34);
  iVar1 = FUN_0001c3f4(param_1 + 0x20,param_2);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0001c3f4(param_1 + 0x20,param_2);
    if (iVar1 < 0) {
      __android_log_assert
                (&DAT_00027238,"WifiManagerImpl","%s: key not found",
                 "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = std::__cxx11::basic_string<char>; VALUE = network::WifiStateMachine*]"
                );
      android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
      FUN_00017d80(auStack_30);
      __cxa_end_cleanup();
      iVar1 = extraout_r3;
    }
    uVar2 = *(undefined4 *)(iVar1 * 0x1c + *(int *)(param_1 + 0x24) + 0x18);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  FUN_00017d80(auStack_30);
  return uVar2;
}
