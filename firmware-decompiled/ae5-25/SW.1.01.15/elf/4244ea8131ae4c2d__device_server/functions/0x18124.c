// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：FUN_00018124
// 地址：0x18124
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00018124(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_20;

  uStack_20 = param_4;
  __libc_start_main(0x17a19,param_1,&uStack_20,&LAB_000280a0_1);
                    /* WARNING: Subroutine does not return */
  abort();
}
