// 功能：通过过程链接表转发对 BTCall_deinit 的调用。
// 名称：BTCall_deinit
// 地址：0x369bc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BTCall_deinit(void)

{
  BTCall_deinit();
  return;
}
