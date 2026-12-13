// 功能：功能未能确认；可见对 elapsedRealtimeNano、__aeabi_ldivmod 的调用。
// 名称：elapsedRealtime
// 地址：0x1cfa4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::elapsedRealtime() */

void android::elapsedRealtime(void)

{
  undefined8 uVar1;

  uVar1 = elapsedRealtimeNano();
  __aeabi_ldivmod((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000000,0);
  return;
}
