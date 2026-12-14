// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 android::defaultServiceManager、android::String16::String16、android::RefBase::incStrong、android::RefBase::decStrong、sp，使用字符串 "ZEEHO-"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c004
// 地址：0x1c004
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c004(undefined4 param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *local_48;
  int *local_44;
  String16 aSStack_40 [4];
  int *local_3c;
  char local_38 [8];
  byte local_30 [12];

  std::__cxx11::string::operator=(param_2,"ZEEHO-");
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  local_30[4] = 0;
  local_30[5] = 0;
  local_30[6] = 0;
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = 0;
  android::defaultServiceManager();
  local_44 = (int *)0x0;
  pcVar3 = *(code **)(*local_48 + 0x10);
  android::String16::String16(aSStack_40,"spplfctrl");
  (*pcVar3)((sp<android::IBinder> *)&local_3c,local_48,aSStack_40);
  piVar1 = local_3c;
  if (local_3c != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_3c + -0xc) + (int)local_3c));
  }
  if (local_44 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*local_44 + -0xc) + (int)local_44));
  }
  local_44 = piVar1;
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_3c);
  android::String16::~String16(aSStack_40);
  spplfctrl::IPlatformControl::asInterface((sp *)&local_3c);
  if (local_3c == (int *)0x0) {
    __android_log_print(6,"WifiManagerImpl","[%s:%d] PlatformControl proxy object is still NULL!\n",
                        "getPlatformMacName",0x1d7);
  }
  iVar2 = (**(code **)(*local_3c + 0x7c))(local_3c,local_30);
  if (iVar2 == 0) {
    iVar2 = 3;
    do {
      sprintf(local_38,"%02x",(uint)local_30[iVar2]);
      std::__cxx11::string::append((char *)param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 6);
  }
  else {
    std::__cxx11::string::operator+=(param_2,"000000");
  }
  FUN_0001bfea((sp<android::IBinder> *)&local_3c);
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_44);
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_48);
  return 0;
}
