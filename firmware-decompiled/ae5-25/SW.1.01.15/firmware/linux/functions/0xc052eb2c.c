// 功能：返回 IDR 中不小于指定 id 的下一个条目指针及 ID
// 名称：idr_get_next
// 地址：0xc052eb2c
// 组件：Linux
// 反编译器：Ghidra 12.2

int idr_get_next(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iStack_24;
  int aiStack_20 [4];

  iVar1 = *(int *)(param_1 + 4);
  uVar5 = *param_2;
  if (iVar1 != 0) {
    uVar2 = ~uVar5 >> 0x1f;
    uVar3 = (*(int *)(iVar1 + 4) + 1) * 8;
    uVar6 = uVar3;
    if (0x1e < (int)uVar3) {
      uVar6 = 0x1f;
    }
    iVar7 = (1 << (uVar6 & 0xff)) + -1;
    if (iVar7 < (int)uVar5) {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      piVar4 = &iStack_24;
      while( true ) {
        uVar6 = 0;
        if (iVar1 != 0) {
          uVar6 = uVar3;
        }
        if ((iVar1 != 0 && uVar3 != 0) && -1 < (int)uVar6) {
          do {
            uVar3 = uVar3 - 8;
            iVar1 = *(int *)(iVar1 + (((int)uVar5 >> (uVar3 & 0xff) & 0xffU) + 2) * 4);
            uVar6 = 0;
            if (iVar1 != 0) {
              uVar6 = uVar3;
            }
            piVar4 = piVar4 + 1;
            *piVar4 = iVar1;
          } while ((iVar1 != 0 && uVar3 != 0) && -1 < (int)uVar6);
        }
        if (iVar1 != 0) {
          *param_2 = uVar5;
          return iVar1;
        }
        uVar5 = (uVar5 | (1 << (uVar3 & 0xff)) - 1U) + 1;
        for (; (int)uVar3 < 0x20 - LZCOUNT(uVar5); uVar3 = uVar3 + 8) {
          piVar4 = piVar4 + -1;
        }
        uVar6 = ~uVar5 >> 0x1f;
        if (iVar7 < (int)uVar5) {
          uVar6 = 0;
        }
        if (uVar6 == 0) break;
        iVar1 = *piVar4;
      }
    }
  }
  return 0;
}
