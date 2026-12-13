// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：entry
// 地址：0x892c
// 组件：gobject-query
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  __libc_start_main(FUN_00008dfc,param_2,&param_3,FUN_000093c8,&DAT_0000942c,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}
