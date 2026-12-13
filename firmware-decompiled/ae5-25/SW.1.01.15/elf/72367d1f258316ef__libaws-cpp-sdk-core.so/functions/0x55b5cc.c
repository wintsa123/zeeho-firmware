// 功能：功能未能确认；可见调用方 aws_byte_buf_write_float_be64。
// 名称：FUN_0055b5cc
// 地址：0x55b5cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffe6 : 0x0055b5fe */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0055b5cc(void)

{
  int iVar1;
  undefined8 in_d0;
  uint local_20;
  byte bStack_1c;

  iVar1 = FUN_0055b4b8();
  if (iVar1 == 0) {
    bStack_1c = (byte)((ulonglong)in_d0 >> 0x20);
    local_20 = (uint)bStack_1c;
  }
  else {
    local_20 = (uint)in_d0;
  }
  return local_20;
}
