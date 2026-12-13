// 功能：功能未能确认；检查 param_3 与掩码 0x1f 按位与的结果是否为零。
// 名称：__bitmap_intersects
// 地址：0xc05371cc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __bitmap_intersects(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;

  uVar4 = param_3 >> 5;
  if (uVar4 != 0) {
    puVar3 = (uint *)(param_1 + -4);
    puVar2 = (uint *)(param_2 + -4);
    uVar1 = 0;
    do {
      puVar3 = puVar3 + 1;
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
      if ((*puVar3 & *puVar2) != 0) {
        return true;
      }
    } while (uVar4 != uVar1);
  }
  if ((param_3 & 0x1f) == 0) {
    return false;
  }
  return (*(uint *)(param_2 + uVar4 * 4) & *(uint *)(param_1 + uVar4 * 4) &
         0xffffffffU >> (-param_3 & 0x1f)) != 0;
}
