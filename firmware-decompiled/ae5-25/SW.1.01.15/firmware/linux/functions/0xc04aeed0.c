// 功能：功能未能确认。
// 名称：ns_prune_dentry
// 地址：0xc04aeed0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ns_prune_dentry(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    **(undefined4 **)(*(int *)(param_1 + 0x28) + 0x120) = 0;
  }
  return;
}
