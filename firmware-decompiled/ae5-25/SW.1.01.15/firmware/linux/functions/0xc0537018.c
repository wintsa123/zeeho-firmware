// 功能：功能未能确认；检查 param_3 与掩码 0x1f 按位与的结果是否为零。
// 名称：__bitmap_equal
// 地址：0xc0537018
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __bitmap_equal(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;

  uVar4 = param_3 >> 5;
  if (uVar4 != 0) {
    piVar3 = (int *)(param_1 + -4);
    piVar2 = (int *)(param_2 + -4);
    uVar1 = 0;
    do {
      piVar3 = piVar3 + 1;
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
      if (*piVar3 != *piVar2) {
        return false;
      }
    } while (uVar4 != uVar1);
  }
  if ((param_3 & 0x1f) == 0) {
    return true;
  }
  return ((*(uint *)(param_2 + uVar4 * 4) ^ *(uint *)(param_1 + uVar4 * 4)) &
         0xffffffffU >> (-param_3 & 0x1f)) == 0;
}
