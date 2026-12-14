// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000599e4，根据条件分支处理。
// 名称：FUN_00059a38
// 地址：0x59a38
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00059a38(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    FUN_000599e4();
  }
  if (param_1[1] != 0) {
    FUN_000599e4();
  }
  if (param_1[2] != 0) {
    FUN_000599e4();
  }
  if (param_1[3] != 0) {
    FUN_000599e4();
  }
  if (param_1[4] != 0) {
    FUN_000599e4();
  }
  (*xmlFree)(param_1);
  return;
}
