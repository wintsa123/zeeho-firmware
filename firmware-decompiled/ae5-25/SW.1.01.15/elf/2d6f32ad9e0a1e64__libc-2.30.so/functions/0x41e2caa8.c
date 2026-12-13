// 功能：功能未能确认；函数体调用了 FUN_41dac058。
// 名称：FUN_41e2caa8
// 地址：0x41e2caa8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2caa8(void)

{
  int iVar1;
  uint *in_r3;

  iVar1 = FUN_41dac058();
  if (in_r3 == (uint *)0x0) {
    return;
  }
  *in_r3 = (uint)(iVar1 == -1);
  return;
}
