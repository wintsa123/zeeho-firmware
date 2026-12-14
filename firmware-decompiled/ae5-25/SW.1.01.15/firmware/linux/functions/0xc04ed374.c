// 功能：u32 数组 debugfs 文件的 release 回调：释放打开时为格式化输出分配的文本缓冲。
// 名称：u32_array_release
// 地址：0xc04ed374
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 u32_array_release(undefined4 param_1,int param_2)

{
  kfree(*(undefined4 *)(param_2 + 0x78));
  return 0;
}
