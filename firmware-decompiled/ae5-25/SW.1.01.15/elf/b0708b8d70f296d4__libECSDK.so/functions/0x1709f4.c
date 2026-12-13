// 功能：功能未能确认；可见对 EC_GetSystemTime、__aeabi_ldivmod 的调用。
// 名称：EC_GetNowUs
// 地址：0x1709f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_GetNowUs(void)

{
  undefined4 in_r3;
  undefined8 uVar1;

  uVar1 = EC_GetSystemTime();
  __aeabi_ldivmod((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000,0,in_r3);
  return;
}
