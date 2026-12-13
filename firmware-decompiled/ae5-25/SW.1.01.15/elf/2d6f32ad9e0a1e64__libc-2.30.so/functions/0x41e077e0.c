// 功能：功能未能确认；可见对 verrx 的调用。
// 名称：errx
// 地址：0x41e077e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void errx(undefined4 param_1,undefined4 param_2)

{
                    /* WARNING: Subroutine does not return */
  verrx(param_1,param_2);
}
