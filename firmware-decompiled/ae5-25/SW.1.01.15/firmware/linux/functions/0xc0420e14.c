// 功能：功能未能确认；可见对 do_exit 的调用。
// 名称：sys_exit
// 地址：0xc0420e14
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_exit(uint param_1)

{
                    /* WARNING: Subroutine does not return */
  do_exit((param_1 & 0xff) << 8);
}
