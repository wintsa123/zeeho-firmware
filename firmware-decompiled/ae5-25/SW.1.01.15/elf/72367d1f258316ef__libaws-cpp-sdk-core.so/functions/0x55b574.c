// 功能：功能未能确认；可见调用方 aws_byte_buf_write_float_be32。
// 名称：FUN_0055b574
// 地址：0x55b574
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffe6 : 0x0055b5a4 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0055b574(uint param_1)

{
  int iVar1;

  iVar1 = FUN_0055b4b8();
  if (iVar1 == 0) {
    param_1 = param_1 & 0xff;
  }
  return param_1;
}
