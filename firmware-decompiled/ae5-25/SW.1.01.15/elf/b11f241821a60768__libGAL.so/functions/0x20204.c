// 功能：实现 gcoBUFFER_Reserve：处理相关业务逻辑；调用 FUN_0002ef10、gcoOS_GetCurrentProcessID、FUN_00027fcc、FUN_00027dd0、FUN_0001feec，操作全局量 DAT_00055530、LAB_0002024c，根据条件分支处理，包含循环遍历。
// 名称：gcoBUFFER_Reserve
// 地址：0x20204
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoBUFFER_Reserve(int param_1,uint param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined4 local_160 [8];
  undefined4 local_140;
  undefined4 local_13c;
  undefined8 local_138;
  __pid_t local_130;
  undefined4 local_12c;
  undefined4 uStack_128;

  iVar6 = *(int *)(param_1 + 0x2c);
  DAT_00055530 = DAT_00055530 + 1;
  iVar5 = 0;
  uVar7 = param_2;
  if (param_3 != 0) {
    iVar5 = (*(int *)(param_1 + 0x30) + -1 + *(int *)(iVar6 + 0x40) & -*(int *)(param_1 + 0x30)) -
            *(int *)(iVar6 + 0x40);
    uVar7 = param_2 + iVar5;
  }
  iVar1 = FUN_0002ef10(0);
  if ((iVar1 == 0) || (iVar1 = FUN_0002ef10(0,1), iVar1 == 0)) {
LAB_0002024c:
    iVar1 = 0;
    uVar4 = *(uint *)(iVar6 + 0x44);
    if (uVar7 <= uVar4) {
      uVar2 = *(uint *)(iVar6 + 0x40);
      uVar3 = iVar5 + uVar2;
      goto LAB_0002025c;
    }
  }
  else {
    iVar1 = FUN_0002ef10(0,0x92);
    if (iVar1 == 0) {
      iVar1 = 0;
      if (param_4 != 1) goto LAB_0002024c;
      uVar2 = *(uint *)(iVar6 + 0x40);
      uVar3 = uVar2 + iVar5;
      if ((((*(int *)(param_1 + 0x38) + -1 + uVar7 + uVar3 ^ uVar3) & 0xfffff000) == 0) &&
         (uVar4 = *(uint *)(iVar6 + 0x44), uVar7 <= uVar4)) goto LAB_0002025c;
    }
    else {
      uVar4 = *(uint *)(iVar6 + 0x44);
      if (uVar7 <= uVar4) {
        uVar2 = *(uint *)(iVar6 + 0x40);
        iVar1 = 0;
        uVar3 = iVar5 + uVar2;
        goto LAB_0002025c;
      }
    }
  }
  local_140 = *(undefined4 *)(iVar6 + 0x54);
  local_160[0] = 0x11;
  local_138 = 0;
  local_13c = 0;
  local_130 = gcoOS_GetCurrentProcessID();
  local_12c = 0;
  uStack_128 = 0;
  iVar1 = FUN_00027fcc(*(undefined4 *)(param_1 + 8),local_160);
  if (-1 < iVar1) {
    if (((*(int *)(iVar6 + 0x3c) == *(int *)(iVar6 + 0x38)) ||
        (iVar1 = FUN_00027dd0(*(undefined4 *)(param_1 + 8)), -1 < iVar1)) &&
       (iVar1 = FUN_0001feec(param_1), -1 < iVar1)) {
      iVar5 = *(int *)(param_1 + 0x28);
      if (*(int *)(iVar5 + 0x38) == *(int *)(iVar5 + 0x3c)) {
        do {
          iVar5 = *(int *)(iVar5 + 100);
          *(int *)(param_1 + 0x28) = iVar5;
        } while (*(int *)(iVar5 + 0x3c) == *(int *)(iVar5 + 0x38));
      }
      iVar6 = *(int *)(param_1 + 0x2c);
      uVar4 = *(uint *)(iVar6 + 0x44);
      if (param_2 <= uVar4) {
        uVar2 = *(uint *)(iVar6 + 0x40);
        uVar3 = uVar2;
        uVar7 = param_2;
LAB_0002025c:
        iVar5 = uVar4 - uVar7;
        *(uint *)(iVar6 + 0x50) = uVar3;
        *(int *)(iVar6 + 0x44) = iVar5;
        bVar8 = param_4 << 0x1e < 0;
        if (bVar8) {
          iVar5 = 1;
        }
        *(uint *)(iVar6 + 0x48) = *(int *)(iVar6 + 0x30) + uVar3;
        *(undefined4 *)(iVar6 + 0x4c) = 0;
        if (bVar8) {
          *(int *)(iVar6 + 0x1c) = iVar5;
        }
        param_4 = param_4 << 0x1f;
        bVar8 = param_4 < 0;
        if (bVar8) {
          param_4 = 1;
        }
        *(uint *)(iVar6 + 0x40) = uVar2 + uVar7;
        if (bVar8) {
          *(int *)(iVar6 + 0x18) = param_4;
        }
        *param_5 = iVar6;
        gcoOS_DebugStatus2Name(iVar1);
        DAT_00055530 = DAT_00055530 + 1;
        return 0;
      }
      iVar1 = -3;
    }
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055530 = DAT_00055530 + 1;
  return iVar1;
}
