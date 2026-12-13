// 功能：将调用转交给 FUN_000b4a40，不传入参数。
// 名称：sdio_read_port
// 地址：0xb4a9e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sdio_read_port(void)

{
  FUN_000b4a40();
  return;
}
