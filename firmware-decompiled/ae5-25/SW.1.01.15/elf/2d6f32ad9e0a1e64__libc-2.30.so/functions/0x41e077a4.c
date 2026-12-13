// 功能：功能未能确认；可见对 exit 的调用。
// 名称：verr
// 地址：0x41e077a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void verr(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_41e076bc(param_2,param_3,0);
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}
