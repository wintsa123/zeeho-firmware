// 功能：遍历通用分配池的每个 chunk：持锁依次调用回调 fn(chunk, data)，遍历结束后解锁；chunks 链表为空时直接返回。
// 名称：gen_pool_for_each_chunk
// 地址：0xc054010c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gen_pool_for_each_chunk(int *param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;

  for (piVar1 = (int *)*param_1; param_1 != piVar1; piVar1 = (int *)*piVar1) {
    (*param_2)(param_1,piVar1,param_3);
  }
  return;
}
