// 功能：功能未能确认；可见对 ecLog 的调用。
// 名称：connectTLS
// 地址：0x14137c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Service::connectTLS() */

undefined4 __thiscall CarbitECSDK::Service::connectTLS(Service *this)

{
  char *pcVar1;

  if (*(code **)(*(int *)this + 0x14) == getName) {
    pcVar1 = "Service";
  }
  else {
    pcVar1 = (char *)(**(code **)(*(int *)this + 0x14))();
  }
  ecLog(1,4,"ERROR","[%s]connectTLS: not support",pcVar1);
  return 0xffffffff;
}
