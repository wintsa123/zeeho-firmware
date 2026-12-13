// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：__bitmap_shift_left
// 地址：0xc05375dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __bitmap_shift_left(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar4 = param_3 >> 5;
  iVar2 = ~uVar4 + (param_4 + 0x1fU >> 5);
  if (iVar2 < 0) {
LAB_c053763e:
    if ((param_3 < 0x20) || (uVar4 == 0)) {
      return;
    }
    __memzero(param_1,uVar4 << 2);
    return;
  }
  uVar3 = param_3 & 0x1f;
  iVar5 = param_1 + uVar4 * 4;
  iVar1 = iVar2;
  do {
    if (iVar2 < 1 || uVar3 == 0) {
      *(int *)(iVar5 + iVar2 * 4) = *(int *)(param_2 + iVar2 * 4) << uVar3;
      if (iVar1 == 0) goto LAB_c053763e;
    }
    else {
      *(uint *)(iVar5 + iVar2 * 4) =
           *(uint *)(param_2 + (iVar1 + -1) * 4) >> (0x20 - uVar3 & 0xff) |
           *(int *)(param_2 + iVar2 * 4) << uVar3;
    }
    iVar2 = iVar2 + -1;
    iVar1 = iVar1 + -1;
  } while( true );
}
