// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000baf4，包含循环遍历，返回处理结果。
// 名称：FUN_0000bd1c
// 地址：0xbd1c
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000bd1c(undefined4 *param_1)

{
  int local_c;

  for (local_c = 1; local_c < (int)param_1[1]; local_c = local_c + 1) {
    FUN_0000baf4(*param_1,*(undefined4 *)(param_1[2] + local_c * 4));
  }
  return 0;
}
