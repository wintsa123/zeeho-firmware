// 功能：功能未能确认；可见循环处理逻辑。
// 名称：bitmap_clear
// 地址：0xc05372d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void bitmap_clear(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar4 = -1 << (param_2 & 0x1f);
  uVar5 = param_3 - (0x20 - (param_2 & 0x1f));
  puVar1 = (uint *)(param_1 + (param_2 >> 5) * 4);
  if ((int)uVar5 < 0) {
    iVar6 = param_3;
  }
  else {
    puVar2 = puVar1;
    do {
      puVar3 = puVar2 + 1;
      *puVar2 = *puVar2 & ~uVar4;
      uVar4 = 0xffffffff;
      puVar2 = puVar3;
    } while (puVar3 != puVar1 + (uVar5 >> 5) + 1);
    puVar1 = puVar1 + (uVar5 >> 5) + 1;
    iVar6 = uVar5 + (uVar5 >> 5) * -0x20;
  }
  if (iVar6 != 0) {
    *puVar1 = *puVar1 & ~(uVar4 & 0xffffffffU >> (-(param_3 + param_2) & 0x1f));
  }
  return;
}
