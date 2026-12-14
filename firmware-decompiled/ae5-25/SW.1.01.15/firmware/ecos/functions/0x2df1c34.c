// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8，操作全局量 LAB_ram_02df1d1c、LAB_ram_02df1d7a，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02df1c34
// 地址：0x2df1c34
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df1c34(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint local_50;
  uint local_4c;
  uint local_48 [6];

  uVar6 = *(uint *)(param_1 + 0x38c);
  uVar9 = *(uint *)(param_1 + 0x15c);
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_50 = 0;
  local_4c = 0;
  uVar4 = *(uint *)(param_1 + 0x158);
  if ((uVar9 < uVar6) || ((uVar6 == uVar9 && (uVar4 < *(uint *)(param_1 + 0x388))))) {
    uVar9 = uVar6;
    uVar4 = *(uint *)(param_1 + 0x388);
  }
  iVar5 = *(int *)(param_1 + 0x9fc);
  *(int *)(param_1 + 0x9ac) = *(int *)(param_1 + 0x29c) + iVar5 * 800;
  iVar3 = *(int *)(param_1 + 0x2b4) + iVar5 * 0x5c0;
  uVar8 = *(undefined4 *)(param_1 + 0x9e8);
  iVar7 = *(int *)(iVar3 + 0x98);
  *(int *)(param_1 + 0x99c) = iVar3;
  *(int *)(param_1 + 0x9e8) = iVar5;
  for (iVar3 = 0; iVar3 != iVar7; iVar3 = iVar3 + 1) {
    iVar5 = FUN_ram_02df00d8(param_1,0x34,iVar3,&local_50);
    if (iVar5 == 2) {
      return 2;
    }
    if ((uVar9 < local_4c) || ((local_4c == uVar9 && (uVar4 < local_50)))) {
      uVar9 = *(uint *)(*(int *)(param_1 + 0x99c) + 0xe4);
      if (uVar9 != 1) {
        uVar4 = iVar3 + 1;
        iVar3 = 1;
        uVar6 = 0;
        goto LAB_ram_02df1d1c;
      }
      iVar5 = FUN_ram_02df00d8(param_1,0x32,0,local_48);
      if (iVar5 == 2) {
        return 2;
      }
      if (local_48[2] == 1) {
        if (local_48[3] != 0) break;
      }
      else {
        if ((local_48[2] != 2) || (local_48[3] != 0)) break;
        iVar3 = iVar3 << 1;
      }
      *(int *)(param_1 + 0x4f4) = iVar3 + 1;
      break;
    }
  }
LAB_ram_02df1d7a:
  *(undefined4 *)(param_1 + 0x9e8) = uVar8;
  return 1;
LAB_ram_02df1d1c:
  iVar5 = FUN_ram_02df00d8(param_1,0x32,uVar6,local_48);
  uVar2 = local_48[2];
  uVar1 = local_48[0];
  if (iVar5 == 2) {
    return 2;
  }
  uVar6 = uVar6 + 1;
  if (uVar6 < uVar9) {
    iVar5 = FUN_ram_02df00d8(param_1,0x32,uVar6,local_48);
    if (iVar5 == 2) {
      return 2;
    }
    if (uVar4 < uVar1) goto LAB_ram_02df1d6a;
    if (uVar4 < local_48[0]) goto LAB_ram_02df1d5e;
    goto LAB_ram_02df1d6e;
  }
LAB_ram_02df1d5e:
  *(uint *)(param_1 + 0x4f4) = iVar3 + (uVar4 - uVar1) * uVar2;
  goto LAB_ram_02df1d7a;
LAB_ram_02df1d6a:
  if (local_48[0] <= uVar4) {
LAB_ram_02df1d6e:
    iVar3 = iVar3 + (local_48[0] - uVar1) * uVar2;
  }
  goto LAB_ram_02df1d1c;
}
