// 功能：功能未能确认；函数体调用了 FUN_0002afd8。
// 名称：_FINI_0
// 地址：0x2b038
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00069da8 == '\0') {
    __cxa_finalize(DAT_00069d74);
    FUN_0002afd8();
    DAT_00069da8 = '\x01';
  }
  return;
}
