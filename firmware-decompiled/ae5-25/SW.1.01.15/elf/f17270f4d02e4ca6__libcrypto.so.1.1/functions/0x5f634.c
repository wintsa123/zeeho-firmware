// 功能：通过过程链接表转发对 _longjmp 的调用。
// 名称：_longjmp
// 地址：0x5f634
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _longjmp(__jmp_buf_tag *__env,int __val)

{
                    /* WARNING: Subroutine does not return */
  _longjmp(__env,__val);
}
