// 功能：功能未能确认；函数体调用了 FUN_0002c554。
// 名称：FUN_0002c914
// 地址：0x2c914
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c914(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  undefined4 *puStack00000000;
  int in_stack_00000004;

  *in_r3 = 0;
  if (in_stack_00000004 < 0) {
    return 0xfffffffe;
  }
  puStack00000000 = in_r3;
  uVar1 = FUN_0002c554();
  return uVar1;
}
