// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：entry
// 地址：0x95d8
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  __libc_start_main(FUN_0000c408,param_2,&param_3,FUN_0000d5b0,&DAT_0000d614,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}
