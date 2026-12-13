// 功能：功能未能确认；可见对 png_error 的调用。
// 名称：FUN_420664d0
// 地址：0x420664d0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420664d0(int param_1)

{
  if (*(code **)(param_1 + 0x1a0) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Call to NULL write function");
  }
                    /* WARNING: Could not recover jumptable at 0x420664d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1a0))();
  return;
}
