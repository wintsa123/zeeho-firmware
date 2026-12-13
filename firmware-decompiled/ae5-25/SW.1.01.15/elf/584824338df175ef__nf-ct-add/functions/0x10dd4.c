// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：entry
// 地址：0x10dd4
// 组件：nf-ct-add
// 反编译器：Ghidra 12.2

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&LAB_00010b20_1,in_stack_00000000,&uStack00000004,0x10e95,&DAT_00010ed5,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}
