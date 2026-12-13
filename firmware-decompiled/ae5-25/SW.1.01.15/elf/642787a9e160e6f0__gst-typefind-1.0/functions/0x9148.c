// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：entry
// 地址：0x9148
// 组件：gst-typefind-1.0
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  __libc_start_main(FUN_000098bc,param_2,&param_3,FUN_00009adc,&DAT_00009b40,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}
