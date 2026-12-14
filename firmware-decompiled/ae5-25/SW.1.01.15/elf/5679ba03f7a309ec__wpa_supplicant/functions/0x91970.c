// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001fe98、FUN_000c47a8、FUN_000c47fa、FUN_00020020、FUN_000c4aa8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00091970
// 地址：0x91970
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00091970(int *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  void *local_48;
  undefined4 local_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  undefined4 local_34;
  void *local_30;
  undefined4 uStack_2c;

  local_48 = (void *)0x0;
  if ((param_1[0x147] == 0) || (*(int *)(param_1[0x147] + 0x250) == 0)) {
    return 0;
  }
  uStack_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = (void *)0x0;
  iVar5 = *(int *)(*param_1 + 0xc);
  local_44 = *(undefined4 *)(iVar5 + 0x40);
  if (*(char *)(iVar5 + 0x34) == '\0') {
    iVar5 = *(int *)(iVar5 + 0x28);
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  piVar6 = *(int **)(*param_1 + 0x464);
  if (piVar6 == (int *)0x0) {
    iVar10 = 4;
  }
  else {
    iVar10 = *piVar6;
  }
  uStack_2c = uStack_3c;
  for (iVar9 = 0; iVar7 = *param_1, iVar9 < *(int *)(iVar7 + 0x460); iVar9 = iVar9 + 1) {
    iVar11 = *(int *)(iVar7 + 0x45c) + iVar9 * 0x19c;
    if ((iVar10 == 4) || (*(int *)(*(int *)(iVar7 + 0x45c) + iVar9 * 0x19c) == iVar10)) {
      for (iVar7 = 0; iVar7 < *(int *)(iVar11 + 4); iVar7 = iVar7 + 1) {
        iVar4 = *(int *)(iVar11 + 8);
        iVar8 = iVar4 + iVar7 * 0x68;
        if ((((iVar5 == 0) ||
             (((*(int *)(*(int *)(*param_1 + 0xc) + 0x30) == 0 ||
               (iVar3 = FUN_0001fe98(*(int *)(*param_1 + 0xc) + 0x2c,*(undefined4 *)(iVar8 + 4)),
               iVar3 != 0)) &&
              ((iVar3 = *(int *)(*param_1 + 0xc), *(char *)(iVar3 + 0x34) != '\0' ||
               ((*(int *)(iVar3 + 0x28) == 0 ||
                (iVar4 = FUN_0001fe98(iVar3 + 0x24,(int)*(short *)(iVar4 + iVar7 * 0x68)),
                iVar4 != 0)))))))) &&
            ((iVar4 = FUN_000c47a8(*(undefined4 *)(iVar8 + 4)), iVar4 == 0 ||
             ((*(int *)(*(int *)(*param_1 + 0xc) + 0x44) == 0 ||
              (iVar4 = FUN_000c47fa(*(undefined4 *)(iVar8 + 4)), iVar4 != 0)))))) &&
           ((-1 < *(int *)(iVar8 + 8) << 0x1f &&
            (((*(int *)(*(int *)(*param_1 + 0xc) + 0x38) == 0 || (-1 < *(int *)(iVar8 + 8) << 0x1c))
             && (*(byte *)(*(int *)(*param_1 + 0xc) + 0x3c) <= *(byte *)(iVar8 + 0x10))))))) {
          FUN_00020020(&local_48,*(undefined4 *)(iVar8 + 4));
        }
      }
    }
  }
  iVar5 = *(int *)(iVar7 + 0xc);
  local_30 = local_48;
  uStack_2c = *(undefined4 *)(iVar5 + 0x1c);
  local_40 = (uint)(*(int *)(iVar5 + 0x120) != 0);
  uVar1 = *(ushort *)(iVar5 + 0x11c);
  uStack_3c = (uVar1 & 3) >> 1;
  local_38 = (uint)(*(int *)(iVar5 + 0x138) != 0);
  local_34._0_2_ = 0x14;
  if ((*(int *)(iVar5 + 0x120) != 0) && ((uVar1 & 2) != 0)) {
    local_34._0_2_ = 0x28;
  }
  if ((*(int *)(iVar5 + 0x138) != 0 || *(int *)(iVar5 + 0x154) != 0) && ((uVar1 & 2) != 0)) {
    if (*(byte *)(iVar5 + 0x140) == 1) {
      local_34._0_2_ = 0x50;
    }
    else if (*(byte *)(iVar5 + 0x140) - 2 < 2) {
      local_34._0_2_ = 0xa0;
    }
  }
  if (*(char *)(iVar5 + 0x18) != '\0') {
    local_34._0_2_ = FUN_000c4aa8();
  }
  uVar2 = (**(code **)(param_1[0x147] + 0x250))(param_1[0x148],&local_44);
  free(local_48);
  return uVar2;
}
