// 功能：功能未能确认；检查 param_4 与掩码 0x1f 按位与的结果是否为零。
// 名称：__bitmap_andnot
// 地址：0xc0537160
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __bitmap_andnot(int param_1,uint *param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar4;
  uint *puVar3;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;

  uVar7 = param_4 >> 5;
  if (uVar7 == 0) {
    uVar5 = 0;
  }
  else {
    puVar8 = (uint *)(param_3 + -4);
    puVar6 = (uint *)(param_1 + -4);
    uVar5 = 0;
    puVar3 = param_2;
    do {
      puVar4 = puVar3 + 1;
      uVar2 = *puVar3;
      puVar8 = puVar8 + 1;
      uVar1 = *puVar8;
      puVar6 = puVar6 + 1;
      *puVar6 = uVar2 & ~uVar1;
      uVar5 = uVar5 | uVar2 & ~uVar1;
      puVar3 = puVar4;
    } while (puVar4 != param_2 + uVar7);
  }
  if ((param_4 & 0x1f) != 0) {
    uVar1 = 0xffffffffU >> (-param_4 & 0x1f) & param_2[uVar7] & ~*(uint *)(param_3 + uVar7 * 4);
    *(uint *)(param_1 + uVar7 * 4) = uVar1;
    uVar5 = uVar5 | uVar1;
  }
  return uVar5 != 0;
}
