// 功能：功能未能确认；可见对 abort 的调用。
// 名称：__negvsi2
// 地址：0x420d1588
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __negvsi2(int param_1)

{
  uint uVar1;

  if (param_1 < 0) {
    uVar1 = (uint)-param_1 >> 0x1f;
  }
  else if (param_1 == 0 || -param_1 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
