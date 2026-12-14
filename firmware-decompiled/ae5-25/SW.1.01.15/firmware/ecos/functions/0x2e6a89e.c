// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a42c、FUN_ram_02e69eae、FUN_ram_02e6ed08、FUN_ram_02e6cea4、FUN_ram_02e6a6c0，操作全局量 LAB_ram_02e6a9e0、LAB_ram_02e6a96e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6a89e
// 地址：0x2e6a89e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6a89e(int param_1,int param_2,uint param_3,uint *param_4)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_a1;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_34;

  *param_4 = 0;
  iVar2 = FUN_ram_02e6a42c();
  if (iVar2 == 0) {
    return 9;
  }
  if ((*(uint *)(param_1 + 0x28) & 4) == 0) {
    FUN_ram_02e69eae(param_1 + 0x30);
    return 0x16;
  }
  if (((*(uint *)(param_1 + 0x28) >> 7 & 1) != 0) &&
     (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x20))) {
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x20) = uVar5;
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
    FUN_ram_02e6ed08(*(undefined4 *)(param_1 + 8),uVar5,*(undefined4 *)(param_1 + 0x2c),0,0);
    if (extraout_a1 < 0) {
      piVar3 = (int *)FUN_ram_02e6cea4();
      iVar2 = *piVar3;
      if (iVar2 != 0) goto LAB_ram_02e6a9e0;
    }
  }
  *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) & 0xff7f;
  if ((*(uint *)(param_1 + 0x28) >> 5 & 1) == 0) {
    local_34 = param_3;
    iVar2 = FUN_ram_02e6a6c0(*(undefined4 *)(param_1 + 8),param_2,&local_34);
    *param_4 = local_34;
  }
  else {
    bVar9 = false;
    for (; param_3 != 0; param_3 = param_3 - uVar8) {
      iVar2 = -1;
      if (*(int *)(param_1 + 0x14) != 0) {
        iVar2 = *(int *)(param_1 + 0x18);
      }
      iVar4 = *(int *)(param_1 + 0x1c);
      uVar8 = (*(int *)(param_1 + 0x14) + iVar2) - iVar4;
      if ((uVar8 == 0) || (bVar9)) {
        iVar2 = FUN_ram_02e6a84a(param_1);
        iVar6 = -1;
        if (*(int *)(param_1 + 0x14) != 0) {
          iVar6 = *(int *)(param_1 + 0x18);
        }
        iVar4 = *(int *)(param_1 + 0x1c);
        uVar8 = (*(int *)(param_1 + 0x14) + iVar6) - iVar4;
        if (iVar2 != 0) {
          FUN_ram_02e69eae(param_1 + 0x30);
          return iVar2;
        }
      }
      if (param_3 < uVar8) {
        uVar8 = param_3;
      }
      if ((*(uint *)(param_1 + 0x28) >> 6 & 1) != 0) {
        uVar7 = 0;
        do {
          if (uVar7 == uVar8) goto LAB_ram_02e6a96e;
          pcVar1 = (char *)(param_2 + uVar7);
          uVar7 = uVar7 + 1;
        } while (*pcVar1 != '\n');
        bVar9 = true;
        uVar8 = uVar7;
      }
LAB_ram_02e6a96e:
      FUN_ram_02d10ba6(iVar4,param_2,uVar8);
      param_2 = param_2 + uVar8;
      *param_4 = *param_4 + uVar8;
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + uVar8;
      *(uint *)(param_1 + 0x2c) = uVar8 + *(int *)(param_1 + 0x2c);
    }
    if (bVar9) {
      iVar2 = FUN_ram_02e6a84a(param_1);
    }
    else {
      iVar2 = 0;
    }
  }
LAB_ram_02e6a9e0:
  FUN_ram_02e69eae(param_1 + 0x30);
  return iVar2;
}
