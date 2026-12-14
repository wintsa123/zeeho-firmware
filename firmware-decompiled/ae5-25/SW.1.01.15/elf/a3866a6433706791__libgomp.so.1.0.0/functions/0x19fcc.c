// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019f70、exit。
// 名称：FUN_00019fcc
// 地址：0x19fcc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019fcc(void)

{
  FUN_00019f70();
                    /* WARNING: Subroutine does not return */
  exit(1);
}
