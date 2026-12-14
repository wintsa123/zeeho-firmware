// 功能：读取 LRU 缓存中最久未使用条目的值：获取迭代链表，链表为空返回空，否则取尾节点并返回节点偏移 0x10 处保存的值。
// 名称：FUN_0056a546
// 地址：0x56a546
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056a546(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = aws_linked_hash_table_get_iteration_list(param_1 + 8);
  iVar2 = FUN_0056a0a0(uVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_0056a198(uVar1);
    uVar1 = *(undefined4 *)(iVar2 + 0x10);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
