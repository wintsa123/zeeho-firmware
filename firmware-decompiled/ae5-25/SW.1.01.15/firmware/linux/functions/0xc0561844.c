// 功能：清除 buffer_attributes。
// 名称：clear_buffer_attributes
// 地址：0xc0561844
// 组件：Linux
// 反编译器：Ghidra 12.2

void clear_buffer_attributes(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint uVar5;

  uVar1 = *(ushort *)(param_1 + 0x100);
  puVar2 = *(ushort **)(param_1 + 0xbc);
  uVar5 = *(uint *)(param_1 + 0xd8) >> 1;
  if (uVar5 != 0) {
    puVar3 = puVar2;
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = (*puVar3 ^ *(ushort *)(param_1 + 0x114)) & (uVar1 | 0xff) ^
                *(ushort *)(param_1 + 0x114);
      puVar3 = puVar4;
    } while (puVar4 != puVar2 + uVar5);
  }
  return;
}
