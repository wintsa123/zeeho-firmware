// 功能：功能未能确认；函数体调用了 FUN_41011190。
// 名称：FUN_41011ec0
// 地址：0x41011ec0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41011ec0(void)

{
  uint uVar1;

  uVar1 = FUN_41011190();
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}
