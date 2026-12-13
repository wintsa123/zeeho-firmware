// 功能：通过过程链接表转发对 exit 的调用。
// 名称：exit
// 地址：0x108a4
// 组件：nandtest
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}
