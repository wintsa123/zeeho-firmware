// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 hash_table_lookup、malloc、hash_table_insert、ptr_array_add、node_iterator_create，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000128f0
// 地址：0x128f0
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void FUN_000128f0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(*param_2 + 4);
  iVar1 = hash_table_lookup(param_2[1],param_1);
  if (iVar1 != 0) {
    return;
  }
  puVar2 = malloc(8);
  *puVar2 = uVar3;
  puVar2[1] = 0;
  hash_table_insert(param_2[1],param_1,puVar2);
  ptr_array_add(*param_2,param_1);
  uVar3 = node_iterator_create(*(undefined4 *)(param_1 + 0x20));
  while (iVar1 = node_iterator_next(uVar3), iVar1 != 0) {
    FUN_000128f0(iVar1,param_2);
  }
  node_iterator_destroy(uVar3);
  return;
}
