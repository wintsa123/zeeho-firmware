// 功能：功能未能确认；可见对 aws_debug_break、aws_backtrace_print 的调用。
// 名称：aws_fatal_assert
// 地址：0x55ad50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_fatal_assert(char *param_1,char *param_2,int param_3)

{
  aws_debug_break();
  fprintf(stderr,"Fatal error condition occurred in %s:%d: %s\nExiting Application\n",param_2,
          param_3,param_1);
  aws_backtrace_print(stderr,0);
                    /* WARNING: Subroutine does not return */
  abort();
}
