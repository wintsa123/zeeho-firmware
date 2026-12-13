// 功能：功能未能确认；函数体调用了 FUN_000314f4。
// 名称：opus_decode
// 地址：0x31734
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 opus_decode(void)

{
  undefined4 uVar1;
  int in_stack_00000000;

  if (in_stack_00000000 < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_000314f4();
  }
  return uVar1;
}
