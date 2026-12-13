// 功能：功能未能确认；可见对 android::SharedBuffer::acquire 的调用。
// 名称：FUN_0001c160
// 地址：0x1c160
// 组件：libutils.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c160(void)

{
  android::SharedBuffer::acquire();
  return DAT_000334a8;
}
