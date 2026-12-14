// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b96bb8、FUN_41b960e6、FUN_41b980e4、malloc、FUN_41b98058，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9711c
// 地址：0x41b9711c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9711c(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  void *local_2c;

  FUN_41b96bb8(auStack_38,param_1 + 0x1c);
  FUN_41b960e6(param_1 + 0x1c);
  for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0x20); iVar6 = iVar6 + 1) {
    local_34 = -1;
    piVar5 = (int *)(*(int *)(param_1 + 0x24) + iVar6 * 8);
    local_30 = *piVar5;
    local_2c = (void *)piVar5[1];
    FUN_41b980e4(param_1 + 0xc,&local_34);
  }
  local_34 = *(int *)(param_1 + 0x2c);
  if (local_34 == 0) {
    local_2c = (void *)0x0;
  }
  else {
    local_2c = malloc(local_34 * 0xc);
    for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0x2c); iVar6 = iVar6 + 1) {
      local_30 = 0;
      iVar11 = *(int *)(*(int *)(param_1 + 0x30) + iVar6 * 0x20);
      iVar7 = *(int *)(*(int *)(param_1 + 0x30) + iVar6 * 0x20 + 0xc);
      if (-1 < iVar7) {
        for (iVar7 = iVar7 * 0xc + *(int *)(param_1 + 0x3c); iVar7 != 0;
            iVar7 = *(int *)(iVar7 + 8) * 0xc + iVar7) {
          FUN_41b98058(&local_34,iVar7);
          if (*(int *)(iVar7 + 8) == 0) break;
        }
      }
      pvVar1 = local_2c;
      iVar7 = local_30 * 0xc;
      pvVar10 = (void *)((int)local_2c + iVar7);
      if (pvVar10 != local_2c) {
        FUN_41b96fec(local_2c,pvVar10,(0x1f - LZCOUNT((iVar7 >> 2) * -0x55555555)) * 2);
        if (iVar7 < 0xc1) {
          FUN_41b98408(pvVar1,pvVar10,0);
        }
        else {
          pvVar8 = (void *)((int)pvVar1 + 0xc0);
          FUN_41b98408(pvVar1,pvVar8,0);
          for (; pvVar10 != pvVar8; pvVar8 = (void *)((int)pvVar8 + 0xc)) {
            FUN_41b983c6(pvVar8,0);
          }
        }
      }
      iVar7 = iVar6 * 0x20 + *(int *)(param_1 + 0x30);
      iVar12 = *(int *)(iVar7 + 8);
      iVar7 = *(int *)(iVar7 + 4);
      for (iVar9 = 0; pvVar1 = local_2c, iVar9 < local_30; iVar9 = iVar9 + 1) {
        uVar2 = FUN_41b953ec(param_1,iVar7,*(undefined4 *)((int)local_2c + iVar9 * 0xc));
        iVar3 = FUN_41b97ed8(param_1,uVar2);
        iVar4 = *(int *)((int)pvVar1 + iVar9 * 0xc);
        if (iVar3 != 0) {
          if (*(float *)(*(int *)(param_1 + 0x24) + iVar7 * 8 + 4) <
              *(float *)(*(int *)(param_1 + 0x24) + iVar4 * 8 + 4)) {
            iVar7 = 1;
          }
          else {
            iVar7 = -1;
          }
          if (iVar11 == 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar7;
          }
          else {
            *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + iVar7;
          }
        }
        iVar7 = iVar4;
      }
      uVar2 = FUN_41b953ec(param_1,iVar7,iVar12);
      iVar9 = FUN_41b97ed8(param_1,uVar2);
      if (iVar9 != 0) {
        if (*(float *)(*(int *)(param_1 + 0x24) + iVar7 * 8 + 4) <
            *(float *)(*(int *)(param_1 + 0x24) + iVar12 * 8 + 4)) {
          iVar7 = 1;
        }
        else {
          iVar7 = -1;
        }
        if (iVar11 == 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + iVar7;
        }
        else {
          *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + iVar7;
        }
      }
    }
  }
  if (local_2c != (void *)0x0) {
    free(local_2c);
  }
  return;
}
