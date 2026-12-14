// 功能：splice_pipe_desc 清理：当 nr_pages_max(参数1[3]) 超过内置 16 项阈值时 kfree 释放此前动态分配的 pages 与 partial 两个数组。
// 名称：splice_shrink_spd
// 地址：0xc04ad758
// 组件：Linux
// 反编译器：Ghidra 12.2

void splice_shrink_spd(undefined4 *param_1)

{
  if ((uint)param_1[3] < 0x11) {
    return;
  }
  kfree(*param_1);
  kfree(param_1[1]);
  return;
}
