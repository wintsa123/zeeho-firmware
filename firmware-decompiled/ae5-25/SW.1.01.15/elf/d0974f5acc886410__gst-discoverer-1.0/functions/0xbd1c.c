// 功能：功能未能确认；函数体调用了 FUN_0000baf4。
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
