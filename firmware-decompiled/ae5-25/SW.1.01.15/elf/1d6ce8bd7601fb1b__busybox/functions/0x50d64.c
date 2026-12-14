// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_0004e2e0，使用字符串 "syntax error: %s"。
// 名称：FUN_00050d64
// 地址：0x50d64
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00050d64(undefined4 param_1)

{
  FUN_000974ac("syntax error: %s",param_1);
  FUN_0004e2e0();
  return;
}
