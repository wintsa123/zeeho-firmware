// 功能：功能未能确认。
// 名称：fifo_init
// 地址：0xc064219c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fifo_init(int param_1,ushort *param_2)

{
  uint uVar1;
  int iVar2;

  if (param_2 == (ushort *)0x0) {
    iVar2 = **(int **)(param_1 + 0x2c);
    uVar1 = *(uint *)(iVar2 + 0x278);
    if (*(undefined **)(param_1 + 0x10) == &DAT_c0801800) {
      uVar1 = (*(int *)(iVar2 + 0x150) + (uint)*(ushort *)(iVar2 + 0x156)) * uVar1;
    }
  }
  else {
    if (*param_2 - 4 < 4) {
      return 0xffffffea;
    }
    uVar1 = *(uint *)(param_2 + 2);
  }
  *(uint *)(param_1 + 0xc) = uVar1;
  if (*(undefined **)(param_1 + 0x10) == &DAT_c0801800) {
    if ((uint)*(ushort *)(**(int **)(param_1 + 0x2c) + 0x156) +
        *(int *)(**(int **)(param_1 + 0x2c) + 0x150) <= uVar1) goto LAB_c06421d0;
  }
  else if (uVar1 != 0) {
LAB_c06421d0:
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
    return 0;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffb;
  return 0;
}
