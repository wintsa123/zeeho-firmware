// 功能：功能未能确认；函数体调用了 FUN_0001094c。
// 名称：_FINI_0
// 地址：0x1099c
// 组件：dbus-uuidgen
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021064 == '\0') {
    FUN_0001094c();
    DAT_00021064 = '\x01';
  }
  return;
}
