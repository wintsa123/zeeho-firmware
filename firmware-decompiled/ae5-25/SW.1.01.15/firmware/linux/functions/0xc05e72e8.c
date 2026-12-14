// 功能：丢弃未使用的多点触控槽位：遍历所有槽位并调用 __input_mt_drop_unused 完成释放。
// 名称：input_mt_drop_unused
// 地址：0xc05e72e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_mt_drop_unused(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xe8);
  if (iVar1 != 0) {
    __input_mt_drop_unused(param_1,iVar1);
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  }
  return;
}
