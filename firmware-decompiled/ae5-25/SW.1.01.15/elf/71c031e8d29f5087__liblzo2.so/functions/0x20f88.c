// 功能：功能未能确认；可见对 lzo1z_999_compress_internal 的调用。
// 名称：lzo1z_999_compress_level
// 地址：0x20f88
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1z_999_compress_level(void)

{
  undefined4 uVar1;
  int in_stack_00000010;

  if (in_stack_00000010 - 1U < 9) {
    uVar1 = lzo1z_999_compress_internal();
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
