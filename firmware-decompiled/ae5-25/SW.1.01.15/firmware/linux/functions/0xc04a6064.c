// 功能：功能未能确认。
// 名称：__mnt_drop_write
// 地址：0xc04a6064
// 组件：Linux
// 反编译器：Ghidra 12.2

void __mnt_drop_write(int param_1)

{
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  return;
}
