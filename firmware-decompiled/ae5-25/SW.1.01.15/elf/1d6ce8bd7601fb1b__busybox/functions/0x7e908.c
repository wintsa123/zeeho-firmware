// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f540，使用字符串 "(off)"，根据条件分支处理。
// 名称：FUN_0007e908
// 地址：0x7e908
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007e908(int param_1)

{
  char *pcVar1;

  if (param_1 == 0) {
    pcVar1 = " (off)";
  }
  else {
    pcVar1 = " (on)";
  }
  FUN_0008f540(pcVar1);
  return;
}
