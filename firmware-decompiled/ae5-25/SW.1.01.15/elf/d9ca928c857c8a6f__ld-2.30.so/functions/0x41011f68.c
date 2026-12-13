// 功能：功能未能确认；可见将 0x16 写入 DAT_41029954 的操作。
// 名称：FUN_41011f68
// 地址：0x41011f68
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41011f68(void)

{
  uint uVar1;
  uint in_stack_00000004;

  if ((in_stack_00000004 & 0xfff) != 0) {
    DAT_41029954 = 0x16;
    return 0xffffffff;
  }
  uVar1 = FUN_41011190();
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}
