// 功能：统计覆盖指定字节长度所需的 scatterlist 表项数量
// 名称：sg_nents_for_len
// 地址：0xc0537f90
// 组件：Linux
// 反编译器：Ghidra 12.2

int sg_nents_for_len(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  if (param_3 == 0 && param_4 == 0) {
    iVar1 = 0;
  }
  else if (param_1 == (int *)0x0) {
LAB_c0537fe0:
    iVar1 = -0x16;
  }
  else {
    uVar3 = param_1[2];
    uVar4 = 0;
    bVar5 = param_4 == 0;
    iVar1 = 1;
    if (param_4 == 0) {
      bVar5 = param_3 <= uVar3;
    }
    while (!bVar5) {
      piVar2 = param_1 + 4;
      if (*param_1 << 0x1e < 0) goto LAB_c0537fe0;
      iVar1 = iVar1 + 1;
      if (param_1[4] << 0x1f < 0) {
        piVar2 = (int *)(param_1[4] & 0xfffffffc);
      }
      if (piVar2 == (int *)0x0) goto LAB_c0537fe0;
      bVar5 = CARRY4(uVar3,piVar2[2]);
      uVar3 = uVar3 + piVar2[2];
      uVar4 = uVar4 + bVar5;
      bVar5 = param_4 <= uVar4;
      param_1 = piVar2;
      if (uVar4 == param_4) {
        bVar5 = param_3 <= uVar3;
      }
    }
  }
  return iVar1;
}
