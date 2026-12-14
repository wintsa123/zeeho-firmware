// 功能：查找链式哈希表键命中后把对应节点移动到链表末尾，用于维护最近使用顺序；命中时输出节点值并调用移动辅助，未命中输出 0 并返回查找状态。
// 名称：aws_linked_hash_table_find_and_move_to_back
// 地址：0x56916c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_linked_hash_table_find_and_move_to_back(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int local_14;
  int local_10;
  int local_c;

  local_14 = 0;
  local_c = aws_hash_table_find(param_1 + 0x14,param_2,&local_14);
  if ((local_c == 0) && (local_14 != 0)) {
    local_10 = *(int *)(local_14 + 4);
    *param_3 = *(undefined4 *)(local_10 + 0x10);
    aws_linked_hash_table_move_node_to_end_of_list(param_1,local_10);
    local_c = 0;
  }
  else {
    *param_3 = 0;
  }
  return local_c;
}
