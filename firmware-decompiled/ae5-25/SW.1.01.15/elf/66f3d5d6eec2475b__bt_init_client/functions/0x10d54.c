// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：entry
// 地址：0x10d54
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10e15,in_stack_00000000,&uStack00000004,&LAB_00011b28_1,&DAT_00011b69,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}
