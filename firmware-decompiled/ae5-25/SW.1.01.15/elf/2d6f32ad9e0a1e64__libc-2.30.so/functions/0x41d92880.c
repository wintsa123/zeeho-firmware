// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：__assert
// 地址：0x41d92880
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __assert(char *__assertion,char *__file,int __line)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,(char *)0x0);
}
