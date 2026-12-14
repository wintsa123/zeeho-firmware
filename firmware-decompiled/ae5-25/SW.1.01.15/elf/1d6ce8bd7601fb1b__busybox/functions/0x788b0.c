// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00078238、FUN_0007800c、FUN_0007829c、FUN_00078564，操作全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000788b0
// 地址：0x788b0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000788b0(int param_1,int param_2)

{
  if (param_1 < 1) {
    *DAT_000d9a80 = 0;
  }
  else if (param_2 == 0) {
    *DAT_000d9a80 = param_1;
  }
  else {
    FUN_00078238();
  }
  FUN_0007800c();
  FUN_0007829c();
  FUN_00078564();
  return;
}
