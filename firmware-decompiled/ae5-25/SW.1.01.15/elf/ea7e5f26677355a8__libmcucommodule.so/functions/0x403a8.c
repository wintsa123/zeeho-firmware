// 功能：从列表头取首尾索引换算成节点地址，调用 0x40386 清空区间后释放列表头。
// 名称：FUN_000403a8
// 地址：0x403a8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void FUN_000403a8(Data *param_1)

{
  FUN_00040386(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
