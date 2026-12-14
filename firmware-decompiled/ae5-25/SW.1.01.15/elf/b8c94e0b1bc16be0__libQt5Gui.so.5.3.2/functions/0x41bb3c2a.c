// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41bb5794、FUN_41bb56f8、FUN_41bb55ca、FUN_41bb5528、FUN_41bb5b84，操作全局量 LAB_41bb3dea，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bb3c2a
// 地址：0x41bb3c2a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bb3c2a(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *__dest;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined4 local_34;
  undefined4 local_30;

  *param_1 = *param_1 + param_3;
  iVar4 = *(int *)(param_1[1] + 4);
  if (param_2 < iVar4) {
    piVar9 = param_1 + 1;
    if (param_3 < 1) {
      if (param_3 != 0) {
        iVar4 = iVar4 - param_2;
        iVar7 = -param_3;
        if (iVar4 <= -param_3) {
          iVar7 = iVar4;
        }
        if (((param_2 + iVar7) * 8 != param_2 * 8) &&
           ((*(uint *)(param_1[1] + 8) & 0x7fffffff) != 0)) {
          FUN_41bb5794(piVar9);
          iVar6 = param_1[1];
          iVar4 = *(int *)(iVar6 + 0xc);
          iVar10 = *(int *)(iVar6 + 4);
          puVar1 = (undefined4 *)(param_2 * 8 + iVar4 + iVar6);
          puVar8 = puVar1 + iVar7 * 2;
          for (; puVar8 != (undefined4 *)(iVar4 + iVar10 * 8 + iVar6); puVar8 = puVar8 + 2) {
            uVar2 = *puVar8;
            puVar1[1] = puVar8[1];
            *puVar1 = uVar2;
            puVar1 = puVar1 + 2;
          }
          *(int *)(iVar6 + 4) = iVar10 - (iVar7 * 8 >> 3);
        }
      }
    }
    else {
      local_34 = 0xffffffff;
      local_30 = 0;
      FUN_41bb5794(piVar9);
      FUN_41bb56f8(piVar9,*(int *)(param_1[1] + 0xc) + param_2 * 8 + param_1[1],param_3,&local_34);
    }
  }
  iVar4 = *(int *)(param_1[2] + 4);
  if (param_2 < iVar4) {
    piVar9 = param_1 + 2;
    if (param_3 < 1) {
      if (param_3 != 0) {
        iVar4 = iVar4 - param_2;
        iVar7 = -param_3;
        if (iVar4 <= -param_3) {
          iVar7 = iVar4;
        }
        if (((param_2 + iVar7) * 8 != param_2 * 8) &&
           ((*(uint *)(param_1[2] + 8) & 0x7fffffff) != 0)) {
          FUN_41bb55ca(piVar9);
          iVar6 = param_1[2];
          iVar4 = *(int *)(iVar6 + 0xc);
          iVar10 = *(int *)(iVar6 + 4);
          puVar1 = (undefined4 *)(param_2 * 8 + iVar4 + iVar6);
          puVar8 = puVar1 + iVar7 * 2;
          for (; puVar8 != (undefined4 *)(iVar4 + iVar10 * 8 + iVar6); puVar8 = puVar8 + 2) {
            uVar2 = *puVar8;
            puVar1[1] = puVar8[1];
            *puVar1 = uVar2;
            puVar1 = puVar1 + 2;
          }
          *(int *)(iVar6 + 4) = iVar10 - (iVar7 * 8 >> 3);
        }
      }
    }
    else {
      local_34 = 0;
      local_30 = 0;
      FUN_41bb55ca(piVar9);
      FUN_41bb5528(piVar9,*(int *)(param_1[2] + 0xc) + param_2 * 8 + param_1[2],param_3,&local_34);
    }
  }
  iVar4 = *(int *)(param_1[3] + 4);
  if (iVar4 <= param_2) goto LAB_41bb3dea;
  piVar9 = param_1 + 3;
  if (param_3 < 1) {
    if (param_3 == 0) goto LAB_41bb3dea;
    iVar4 = iVar4 - param_2;
    iVar7 = -param_3;
    if (iVar4 <= -param_3) {
      iVar7 = iVar4;
    }
    if (((param_2 + iVar7) * 4 == param_2 * 4) || ((*(uint *)(param_1[3] + 8) & 0x7fffffff) == 0))
    goto LAB_41bb3dea;
    iVar6 = (iVar7 << 2) >> 2;
    FUN_41bb5b84(piVar9);
    iVar4 = param_1[3];
    __dest = (void *)(*(int *)(iVar4 + 0xc) + param_2 * 4 + iVar4);
    memmove(__dest,(void *)((int)__dest + iVar7 * 4),
            ((*(int *)(iVar4 + 4) - iVar6) - (param_2 * 4 >> 2)) * 4);
    iVar4 = param_1[3];
    iVar6 = *(int *)(iVar4 + 4) - iVar6;
  }
  else {
    FUN_41bb5b84(piVar9);
    puVar5 = (uint *)param_1[3];
    uVar3 = puVar5[1];
    if ((1 < *puVar5) || ((int)(puVar5[2] & 0x7fffffff) < (int)(param_3 + uVar3))) {
      FUN_41bb5ac4(piVar9,uVar3,param_3 + uVar3,8);
    }
    iVar4 = param_1[3];
    puVar8 = (undefined4 *)(*(int *)(iVar4 + 0xc) + param_2 * 4 + iVar4);
    puVar1 = memmove(puVar8 + param_3,puVar8,(*(int *)(iVar4 + 4) - param_2) * 4);
    while (puVar8 != puVar1) {
      puVar1 = puVar1 + -1;
      *puVar1 = 0;
    }
    iVar4 = param_1[3];
    iVar6 = *(int *)(iVar4 + 4) + param_3;
  }
  *(int *)(iVar4 + 4) = iVar6;
LAB_41bb3dea:
  iVar4 = param_1[4];
  if (param_2 < *(int *)(iVar4 + 4)) {
    piVar9 = param_1 + 4;
    if (param_3 < 1) {
      if (param_3 != 0) {
        iVar6 = *(int *)(iVar4 + 4) - param_2;
        iVar7 = -param_3;
        if (-iVar6 != param_3 && iVar6 <= iVar7) {
          iVar7 = iVar6;
        }
        FUN_41bb5a38(piVar9,iVar4 + param_2 * 0x14 + *(int *)(iVar4 + 0xc),
                     (param_2 + iVar7) * 0x14 + *(int *)(iVar4 + 0xc) + iVar4);
      }
    }
    else {
      FUN_41bb5064(&local_34);
      FUN_41bb5a08(piVar9);
      FUN_41bb591c(piVar9,param_1[4] + param_2 * 0x14 + *(int *)(param_1[4] + 0xc),param_3,&local_34
                  );
    }
  }
  return;
}
