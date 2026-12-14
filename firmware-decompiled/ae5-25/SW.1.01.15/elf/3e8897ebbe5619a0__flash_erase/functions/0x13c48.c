// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、FUN_00013af0，使用字符串 "/dev/mtd%d"。
// 名称：FUN_00013c48
// 地址：0x13c48
// 组件：flash_erase
// 反编译器：Ghidra 12.2

void FUN_00013c48(int param_1)

{
  char acStack_28 [36];

  sprintf(acStack_28,"/dev/mtd%d",param_1);
  FUN_00013af0(acStack_28);
  return;
}
