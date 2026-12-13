// 功能：功能未能确认；检查 param_3 与掩码 0x1f 按位与的结果是否为零。
// 名称：__bitmap_complement
// 地址：0xc053706c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __bitmap_complement(int param_1,uint *param_2,uint param_3)

{
  uint *puVar2;
  uint *puVar1;
  uint *puVar3;
  uint uVar4;

  uVar4 = param_3 >> 5;
  if (uVar4 != 0) {
    puVar3 = (uint *)(param_1 + -4);
    puVar1 = param_2;
    do {
      puVar2 = puVar1 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = ~*puVar1;
      puVar1 = puVar2;
    } while (puVar2 != param_2 + uVar4);
  }
  if ((param_3 & 0x1f) != 0) {
    *(uint *)(param_1 + uVar4 * 4) = ~param_2[uVar4];
  }
  return;
}
