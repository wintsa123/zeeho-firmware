// 功能：系统调用 1，将退出码低字节移到等待状态的高字节，结束当前线程。
// 名称：sys_exit
// 地址：0xc0420e14
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_exit(uint param_1)

{
                    /* WARNING: Subroutine does not return */
  do_exit((param_1 & 0xff) << 8);
}
