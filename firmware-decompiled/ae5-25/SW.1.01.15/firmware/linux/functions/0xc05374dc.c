// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：bitmap_to_u32array
// 地址：0xc05374dc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bitmap_to_u32array(uint *param_1,int param_2,int param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (param_2 != 0) {
    puVar1 = param_1;
    uVar3 = 0;
    do {
      uVar5 = 0;
      uVar4 = uVar3;
      if (uVar3 < param_4 + 0x1f >> 5) {
        uVar5 = *(uint *)(param_3 + uVar3 * 4);
        uVar4 = uVar3 + 1;
        if (param_4 >> 5 <= uVar3) {
          uVar5 = uVar5 & 0xffffffffU >> (-param_4 & 0x1f);
        }
      }
      puVar2 = puVar1 + 1;
      *puVar1 = uVar5;
      puVar1 = puVar2;
      uVar3 = uVar4;
    } while (puVar2 != param_1 + param_2);
  }
  if ((uint)(param_2 << 5) <= param_4) {
    param_4 = param_2 << 5;
  }
  return param_4;
}
