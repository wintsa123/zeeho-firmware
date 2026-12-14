// 功能：按请求 tag 查找请求：检查 tag 小于队列标签深度后从标签表数组取出对应请求指针，越界返回 NULL。
// 名称：blk_queue_find_tag
// 地址：0xc051c744
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_queue_find_tag(int param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x288);
  if ((piVar1 == (int *)0x0) || (piVar1[4] <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*piVar1 + param_2 * 4);
}
