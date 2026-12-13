// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：entry
// 地址：0xa41c
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  __libc_start_main(FUN_0000bdb8,param_2,&param_3,FUN_0000cd20,&DAT_0000cd84,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}
