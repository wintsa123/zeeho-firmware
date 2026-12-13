// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FUN_0003eb14
// 地址：0x3eb14
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

int FUN_0003eb14(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = FUN_0003ea98();
  if (iVar1 < 0) {
    __android_log_print(5,0,"BTPhone not exists\n",iVar1,in_r3);
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_0006ba64 + iVar1 * 0x20;
  }
  return iVar1;
}
