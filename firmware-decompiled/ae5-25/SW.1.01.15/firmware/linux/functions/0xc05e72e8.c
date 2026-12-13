// 功能：功能未能确认；可见对 __input_mt_drop_unused 的调用。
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
