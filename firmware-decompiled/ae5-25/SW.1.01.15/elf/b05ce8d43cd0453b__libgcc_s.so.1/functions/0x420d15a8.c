// 功能：功能未能确认；可见对 abort 的调用。
// 名称：__negvdi2
// 地址：0x420d15a8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __negvdi2(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = -param_2 - (uint)(param_1 != 0);
  if (param_2 < 0) {
    uVar1 = uVar1 >> 0x1f;
  }
  else if ((int)uVar1 < (int)(uint)(param_1 == 0)) {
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
