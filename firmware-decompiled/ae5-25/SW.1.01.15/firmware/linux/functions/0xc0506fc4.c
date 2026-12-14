// 功能：计算 ablkcipher walk 下一段所需的输入/输出散列片段长度，处理块对齐与跨页情况，必要时分配临时缓冲并返回本段字节数。
// 名称：ablkcipher_walk_next
// 地址：0xc0506fc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ablkcipher_walk_next(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;

  uVar4 = param_2[9];
  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  uVar9 = *(uint *)(iVar6 + 0x1c);
  if (uVar4 < *(uint *)(iVar6 + 0x14)) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x800000;
    iVar6 = ablkcipher_walk_done(param_1,param_2,0xffffffea);
    return iVar6;
  }
  puVar3 = (uint *)param_2[4];
  uVar11 = param_2[5];
  puVar14 = (uint *)param_2[7];
  param_2[0xe] = param_2[0xe] & 0xfffffffe;
  uVar13 = (~uVar11 & 0xfff) + 1;
  uVar7 = (puVar3[1] + puVar3[2]) - uVar11;
  uVar12 = param_2[8];
  uVar10 = (puVar14[1] + puVar14[2]) - uVar12;
  if (uVar13 <= uVar7) {
    uVar7 = uVar13;
  }
  if (uVar4 <= uVar7) {
    uVar7 = uVar4;
  }
  uVar13 = (~uVar12 & 0xfff) + 1;
  if (uVar10 <= uVar7) {
    uVar7 = uVar10;
  }
  if (uVar13 <= uVar7) {
    uVar7 = uVar13;
  }
  uVar10 = param_2[0xf];
  if (uVar4 <= (uint)param_2[0xf]) {
    uVar10 = uVar4;
  }
  if ((uVar10 <= uVar7) && (((uVar12 | uVar11) & uVar9) == 0)) {
    param_2[6] = uVar7;
    uVar4 = *puVar3;
    param_2[1] = uVar11 & 0xfff;
    *param_2 = (uVar4 & 0xfffffffc) + (uVar11 >> 0xc) * 0x20;
    uVar4 = *puVar14;
    param_2[3] = uVar12 & 0xfff;
    param_2[2] = (uVar4 & 0xfffffffc) + (uVar12 >> 0xc) * 0x20;
    return 0;
  }
  puVar2 = (undefined4 *)
           __kmalloc((uVar10 + uVar9 & ~uVar9) * 3 +
                     (uVar9 + 0x18 & ~uVar9) + ((uVar9 & 0xffffffc0) - uVar9) + -1,0x2080020);
  if (puVar2 == (undefined4 *)0x0) {
    iVar6 = ablkcipher_walk_done(param_1,param_2,0xfffffff4);
    if (iVar6 < 0) {
      return iVar6;
    }
    uVar4 = 0;
  }
  else {
    uVar4 = (int)puVar2 + uVar9 + 0x18 & ~uVar9;
    puVar2[4] = uVar10;
    uVar9 = (uVar10 - 1) + uVar4 & 0xfffff000;
    if (uVar4 < uVar9) {
      uVar4 = uVar9;
    }
    puVar2[5] = uVar4;
    scatterwalk_copychunks(uVar4,param_2 + 4,uVar10,0);
    iVar6 = param_2[8];
    piVar5 = (int *)param_2[0xb];
    param_2[0xb] = (int)puVar2;
    puVar2[2] = param_2[7];
    puVar2[3] = iVar6;
    iVar6 = 0;
    *puVar2 = param_2 + 10;
    puVar2[1] = piVar5;
    *piVar5 = (int)puVar2;
    param_2[6] = uVar10;
    param_2[0xe] = param_2[0xe] | 1;
  }
  param_2[1] = uVar4 & 0xfff;
  iVar1 = _DAT_c08424f8;
  iVar8 = (uVar4 + 0x40000000 >> 0xc) * 0x20;
  param_2[3] = uVar4 & 0xfff;
  *param_2 = iVar1 + iVar8;
  param_2[2] = iVar8 + _DAT_c08424f8;
  return iVar6;
}
