// 功能：在链式哈希表中查找键：调用底层 aws_hash_table_find，命中时从哈希槽条目取节点并输出其保存的值，未命中输出 0，返回底层查找状态。
// 名称：aws_linked_hash_table_find
// 地址：0x56911c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_linked_hash_table_find(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int local_14 [3];

  local_14[0] = 0;
  iVar1 = aws_hash_table_find(param_1 + 0x14,param_2,local_14);
  if ((iVar1 == 0) && (local_14[0] != 0)) {
    *param_3 = *(undefined4 *)(*(int *)(local_14[0] + 4) + 0x10);
    iVar1 = 0;
  }
  else {
    *param_3 = 0;
  }
  return iVar1;
}
