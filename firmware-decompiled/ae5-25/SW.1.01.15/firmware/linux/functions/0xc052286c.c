// 功能：功能未能确认。
// 名称：blk_mq_unique_tag
// 地址：0xc052286c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blk_mq_unique_tag(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar1 + 0x6c) == 0) {
    return (uint)*(ushort *)(param_1 + 0x98);
  }
  return (uint)*(ushort *)(param_1 + 0x98) |
         *(int *)(*(int *)(*(int *)(iVar1 + 0x7c) +
                          *(int *)(*(int *)(iVar1 + 0x70) +
                                  *(int *)(*(int *)(param_1 + 0x1c) + 8) * 4) * 4) + 0x80) << 0x10;
}
