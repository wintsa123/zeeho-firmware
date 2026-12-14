// 功能：兼容旧式 32 位接口读取持久时钟：调用 read_persistent_clock 取得秒和纳秒，将秒做符号扩展后组装为 timespec64。
// 名称：FUN_c0449fa0
// 地址：0xc0449fa0
// 组件：Linux
// 反编译器：Ghidra 12.2

void FUN_c0449fa0(int *param_1)

{
  int iStack_10;
  int iStack_c;

  read_persistent_clock(&iStack_10);
  param_1[2] = iStack_c;
  *param_1 = iStack_10;
  param_1[1] = iStack_10 >> 0x1f;
  return;
}
