// 功能：内部函数：作为内部辅助例程执行数据处理；调用 closelog，操作全局量 DAT_00172454，根据条件分支处理。
// 名称：FUN_000204b8
// 地址：0x204b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000204b8(void)

{
  if (DAT_00172454 == 0) {
    return;
  }
  closelog();
  return;
}
