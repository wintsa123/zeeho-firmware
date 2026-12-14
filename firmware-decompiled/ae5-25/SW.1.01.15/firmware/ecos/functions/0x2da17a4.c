// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da16d4、FUN_ram_02da171c、FUN_ram_02ddc062，操作全局量 LAB_ram_02da1864，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da17a4
// 地址：0x2da17a4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da17a4(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;

  if ((param_3 == 0) || (param_2 == 0)) {
    return;
  }
  iVar1 = (param_2 / 2 + param_1) / param_2;
  if (0x73 < iVar1 - 5U) {
    return;
  }
  if ((param_1 != *(int *)(param_3 + 0x3bc)) || (param_2 != *(int *)(param_3 + 0x3c0))) {
    FUN_ram_02da16d4(param_3);
  }
  *(int *)(param_3 + 0x3c0) = param_2;
  *(int *)(param_3 + 0x3c8) = param_1 - iVar1 * param_2;
  *(int *)(param_3 + 0x3bc) = param_1;
  *(int *)(param_3 + 0x3c4) = iVar1;
  FUN_ram_02da171c();
  uVar4 = param_1 / param_2;
  bVar2 = param_1 % param_2 != 0;
  if (bVar2) {
    uVar4 = uVar4 + 1;
  }
  *(uint *)(param_3 + 0x3b8) = uVar4 | (uint)bVar2 << 0x1f;
  *(int *)(param_3 + 0x3f0) = 90000 / (int)uVar4;
  *(int *)(param_3 + 0x3f4) = 90000 / (int)uVar4 >> 0x1f;
  if ((*(int *)(param_3 + 4) != 1) && (*(int *)(param_3 + 0x464) != 2)) {
    return;
  }
  if (uVar4 == 0x1e) {
    uVar3 = 4;
    goto LAB_ram_02da1864;
  }
  if ((int)uVar4 < 0x1f) {
    if (uVar4 == 0x18) {
      uVar3 = 1;
      if (!bVar2) {
        uVar3 = 2;
      }
      goto LAB_ram_02da1864;
    }
    uVar3 = 3;
    if (uVar4 == 0x19) goto LAB_ram_02da1864;
  }
  else {
    if (uVar4 == 0x32) {
      uVar3 = 5;
      goto LAB_ram_02da1864;
    }
    if ((uVar4 == 0x3c) && (bVar2)) {
      uVar3 = 6;
      goto LAB_ram_02da1864;
    }
  }
  uVar3 = 0;
LAB_ram_02da1864:
  FUN_ram_02ddc062(uVar3);
  return;
}
