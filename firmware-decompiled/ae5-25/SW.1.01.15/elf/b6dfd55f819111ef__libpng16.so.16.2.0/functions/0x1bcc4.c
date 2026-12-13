// 功能：功能未能确认；可见对 png_error 的调用。
// 名称：FUN_0001bcc4
// 地址：0x1bcc4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001bcc4(int param_1)

{
  if (*(code **)(param_1 + 0x1a4) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Call to NULL read function");
  }
                    /* WARNING: Could not recover jumptable at 0x0001bcd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1a4))();
  return;
}
