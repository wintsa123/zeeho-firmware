// 功能：功能未能确认；可见对 up_read、__put_super_part_0 的调用。
// 名称：drop_super
// 地址：0xc049427c
// 组件：Linux
// 反编译器：Ghidra 12.2

void drop_super(int param_1)

{
  int iVar1;

  up_read(param_1 + 0x44);
  iVar1 = *(int *)(param_1 + 0x50) + -1;
  *(int *)(param_1 + 0x50) = iVar1;
  if (iVar1 == 0) {
    __put_super_part_0(param_1);
    return;
  }
  return;
}
