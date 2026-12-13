// 功能：功能未能确认；可见对 abort 的调用。
// 名称：png_longjmp
// 地址：0x42057cc8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_longjmp(int param_1)

{
  if (((param_1 != 0) && (*(code **)(param_1 + 0x188) != (code *)0x0)) &&
     (*(int *)(param_1 + 0x18c) != 0)) {
    (**(code **)(param_1 + 0x188))();
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
