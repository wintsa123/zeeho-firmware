// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、puts、builtin_strncpy、operator_new、DataMemoryBarrier，使用字符串 "Error: mH264Playback is NULL"，并访问全局量 PTR_LAB_00011cd8_1_00022e38，根据条件分支处理。
// 名称：FUN_000119f0
// 地址：0x119f0
// 组件：eggplayer
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011c0e) */
/* WARNING: Removing unreachable block (ram,0x00011c16) */
/* WARNING: Removing unreachable block (ram,0x00011c22) */
/* WARNING: Removing unreachable block (ram,0x00011c06) */
/* WARNING: Removing unreachable block (ram,0x00011c7a) */
/* WARNING: Removing unreachable block (ram,0x00011c72) */
/* WARNING: Removing unreachable block (ram,0x00011c66) */
/* WARNING: Removing unreachable block (ram,0x00011c82) */

void FUN_000119f0(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int *local_34;
  char *local_30;
  undefined4 local_2c;
  char local_28 [16];

  if (param_1 == 0) {
    puts("Error: mH264Playback is NULL");
    return;
  }
  local_2c = 10;
  builtin_strncpy(local_28,"MainScreen",0xb);
  local_30 = local_28;
  puVar3 = operator_new(8);
  puVar3[1] = param_1;
  *puVar3 = &PTR_LAB_00011cd8_1_00022e38;
  puVar4 = operator_new(0x10);
  puVar4[1] = 1;
  puVar4[2] = 1;
  piVar5 = *(int **)(param_1 + 0x20);
  puVar4[3] = puVar3;
  *(undefined4 **)(param_1 + 0x1c) = puVar3;
  *puVar4 = &PTR_LAB_00011cdc_1_00022e5c;
  *(undefined4 **)(param_1 + 0x20) = puVar4;
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar7 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      (**(code **)(*piVar5 + 8))();
      piVar6 = piVar5 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        (**(code **)(*piVar5 + 0xc))();
      }
    }
  }
  resourcemanager::ResourceManager::self();
  (**(code **)(*local_40 + 4))(&local_38,local_40,&local_30,param_1 + 0x1c);
  piVar5 = local_34;
  uVar2 = local_38;
  piVar6 = *(int **)(param_1 + 0x28);
  local_38 = 0;
  local_34 = (int *)0x0;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(int **)(param_1 + 0x28) = piVar5;
  if (piVar6 != (int *)0x0) {
    piVar5 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar7 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      (**(code **)(*piVar6 + 8))();
      piVar5 = piVar6 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        (**(code **)(*piVar6 + 0xc))();
      }
    }
    piVar5 = local_34;
    if (local_34 != (int *)0x0) {
      piVar6 = local_34 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        (**(code **)(*local_34 + 8))(local_34);
        piVar6 = piVar5 + 2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar7 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 1) {
          (**(code **)(*piVar5 + 0xc))(piVar5);
        }
      }
    }
  }
  if (local_3c != (int *)0x0) {
    piVar5 = local_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar7 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      (**(code **)(*local_3c + 8))();
      piVar5 = local_3c + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        (**(code **)(*local_3c + 0xc))();
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(*(int **)(param_1 + 0x24),1);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  iVar7 = (**(code **)(**(int **)(param_1 + 0x24) + 0x10))();
  if (iVar7 == 0) {
    return;
  }
  puts("take success");
  return;
}
