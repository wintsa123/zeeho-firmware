// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00082da0、FUN_000833c0、FUN_00082d58、FUN_00079278、FUN_00082be0，操作全局量 LAB_00083b26，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083a54
// 地址：0x83a54
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00083a54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7,int param_8,undefined1 param_9,
                 undefined1 param_10,byte param_11,undefined4 param_12,undefined4 param_13)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;

  uVar7 = (uint)param_11;
  if (param_1 == 0 || 7 < param_8) {
    return 6;
  }
  uVar9 = FUN_00082da0(param_6,param_3);
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 == 0) {
    return 6;
  }
  uVar5 = uVar7 & 1;
  if ((param_11 & 1) == 0) {
    uVar2 = FUN_000833c0(param_1,uVar4,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                         uVar7,param_12,param_13);
    if (uVar2 != 0 || param_7 == 3) {
      return uVar2;
    }
    iVar3 = *(int *)(param_1 + param_8 * 4);
    sVar1 = FUN_00082d58(*(undefined1 *)(iVar3 + 0x62),iVar3 + 99);
    puVar8 = (undefined4 *)(param_1 + sVar1 * 0xe4 + param_8 * 0x1c8 + 0x20);
    iVar3 = FUN_00079278(puVar8,param_2,*(undefined4 *)(param_1 + 0xe88),0,uVar7);
    if (param_6 == 0x2a) {
      return 0;
    }
    if ((param_11 & 2) == 0) {
      return uVar7 & 2;
    }
    iVar6 = *(int *)(param_1 + param_8 * 4);
    if (iVar6 == 0) {
      return 0;
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + 0xe88);
    uVar2 = FUN_000833c0(param_1,uVar4,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                         uVar7,param_12,param_13);
    if (uVar2 != 0 || param_7 == 3) goto LAB_00083b26;
    iVar3 = FUN_00079278(0,param_2,*(undefined4 *)(param_1 + 0xe88),0,uVar7);
    if (param_6 == 0x2a) {
      *(uint *)(param_1 + 0xe88) = uVar5;
      return 0;
    }
    uVar2 = uVar7 & 2;
    if ((param_11 & 2) == 0) goto LAB_00083b26;
    iVar6 = *(int *)(param_1 + param_8 * 4);
    puVar8 = (undefined4 *)0x0;
    if (iVar6 == 0) {
      uVar2 = 0;
      goto LAB_00083b26;
    }
  }
  if (param_7 == 1) {
    if (*(int *)(iVar6 + 0x5c) != 2) {
      return 6;
    }
  }
  else if (*(int *)(iVar6 + 0x5c) != 1) {
    return 6;
  }
  if (iVar3 == 3) {
    uVar2 = FUN_00082be0(puVar8,*(undefined4 *)(param_1 + 0xe88));
    if (uVar2 == 0) {
      *puVar8 = 2;
      *(byte *)(puVar8 + 1) = *(byte *)(puVar8 + 1) | 3;
    }
  }
  else {
    uVar2 = 0;
  }
  if ((param_11 & 1) == 0) {
    return uVar2;
  }
LAB_00083b26:
  *(uint *)(param_1 + 0xe88) = uVar5;
  return uVar2;
}
