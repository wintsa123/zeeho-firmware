// 功能：内部函数：作为内部辅助例程执行数据处理；调用 close，操作全局量 DAT_41e61778、DAT_41e6347c。
// 名称：FUN_41e05b58
// 地址：0x41e05b58
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e05b58(void)

{
  close(DAT_41e61778);
  DAT_41e61778 = 0xffffffff;
  DAT_41e6347c = 0;
  return;
}
