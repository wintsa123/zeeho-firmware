// 功能：seq_file hlist 迭代的 next 回调：pos 递增并处理进位；当前节点为特殊哨兵值 1 时取 head->first，否则取 node->next
// 名称：seq_hlist_next
// 地址：0xc04a7e28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 seq_hlist_next(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *param_3;
  *param_3 = uVar2 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
  if (param_1 == (undefined4 *)0x1) {
    uVar1 = *param_2;
  }
  else {
    uVar1 = *param_1;
  }
  return uVar1;
}
