// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000e4c7c，根据条件分支处理，使用常量 0x37c。
// 名称：FUN_0002bca4
// 地址：0x2bca4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002bca4(int param_1)

{
  if ((DAT_000e4c7c == 0) && (0x37c < param_1)) {
    DAT_000e4c7c = 1;
  }
  return;
}
