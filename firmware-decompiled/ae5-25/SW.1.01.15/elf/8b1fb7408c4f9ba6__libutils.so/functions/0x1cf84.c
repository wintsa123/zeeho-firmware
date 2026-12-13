// 功能：功能未能确认；可见对 systemTime、__aeabi_ldivmod 的调用。
// 名称：uptimeMillis
// 地址：0x1cf84
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::uptimeMillis() */

void android::uptimeMillis(void)

{
  undefined8 uVar1;

  uVar1 = systemTime(1);
  __aeabi_ldivmod((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000000,0);
  return;
}
