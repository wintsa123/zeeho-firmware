// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：entry
// 地址：0x4186cec0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1)

{
  QApplicationPrivate::styleOverride = &QArrayData::shared_null;
  __aeabi_atexit(&QApplicationPrivate::styleOverride,FUN_4186e0ca + 1,&DAT_41a3a3e0,0x5f3c,param_1);
  QApplicationPrivate::styleSheet = &QArrayData::shared_null;
  __aeabi_atexit(&QApplicationPrivate::styleSheet,FUN_4186e0ca + 1,&DAT_41a3a3e0);
  QApplicationPrivate::leaveAfterRelease._0_4_ = 0;
  QApplicationPrivate::leaveAfterRelease._4_4_ = 0;
  __aeabi_atexit(&QApplicationPrivate::leaveAfterRelease,FUN_41873c06 + 1,&DAT_41a3a3e0);
  return;
}
