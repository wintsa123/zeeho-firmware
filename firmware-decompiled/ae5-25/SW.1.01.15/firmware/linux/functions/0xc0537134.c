// 功能：两个位图按位异或，结果写入目标位图
// 名称：__bitmap_xor
// 地址：0xc0537134
// 组件：Linux
// 反编译器：Ghidra 12.2

void __bitmap_xor(int param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint *puVar3;
  uint *puVar2;
  uint *puVar4;
  uint uVar5;

  uVar5 = param_4 + 0x1fU >> 5;
  if (uVar5 == 0) {
    return;
  }
  puVar4 = (uint *)(param_3 + -4);
  puVar1 = (uint *)(param_1 + -4);
  puVar2 = param_2;
  do {
    puVar3 = puVar2 + 1;
    puVar4 = puVar4 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar4 ^ *puVar2;
    puVar2 = puVar3;
  } while (puVar3 != param_2 + uVar5);
  return;
}
