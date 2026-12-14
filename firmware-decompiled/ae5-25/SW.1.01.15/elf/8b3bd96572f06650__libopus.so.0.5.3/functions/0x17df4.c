// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001267c、memcpy、FUN_0001b32c，操作全局量 LAB_00017f5a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017df4
// 地址：0x17df4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00017df4(int param_1,int param_2,int *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8,int param_9,uint param_10,
                 undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  void *pvVar8;
  int *piVar9;
  int *piVar10;
  void *__dest;
  int iVar11;
  int iVar12;
  size_t __n;
  int *piVar13;
  int iVar14;
  int aiStack_68 [8];
  int *local_48;
  int *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_34 = *(int *)(param_1 + 0x24);
  iVar11 = 1;
  iVar14 = *(int *)(param_1 + 8);
  local_2c = *(int *)(param_1 + 4);
  iVar12 = local_34 << (param_10 & 0xff);
  __n = iVar12 * 4;
  iVar5 = 1 << (param_10 & 0xff);
  iVar1 = -(__n + 7 & 0xfffffff8);
  piVar10 = (int *)((int)aiStack_68 + iVar1 + 0x18);
  local_48 = param_3;
  local_44 = piVar10;
  local_40 = iVar5;
  local_38 = param_4;
  if (param_9 == 0) {
    local_30 = *(int *)(param_1 + 0x1c) - param_10;
    local_34 = iVar12;
    if (param_8 == 2 && param_7 == 1) {
      *(undefined4 *)((int)aiStack_68 + iVar1 + 0xc) = param_11;
      *(undefined4 *)((int)aiStack_68 + iVar1 + 0x10) = param_12;
      *(int *)((int)aiStack_68 + iVar1 + 8) = local_40;
      local_40 = 1;
      *(undefined4 *)((int)aiStack_68 + iVar1 + 4) = param_6;
      *(undefined4 *)((int)aiStack_68 + iVar1) = param_5;
      FUN_0001267c(param_1,param_2,piVar10);
      __dest = (void *)(local_48[1] + (local_2c / 2) * 4);
      memcpy(__dest,piVar10,__n);
      goto LAB_00017f5a;
    }
  }
  else {
    local_30 = *(int *)(param_1 + 0x1c);
    if (param_8 == 2 && param_7 == 1) {
      *(undefined4 *)((int)aiStack_68 + iVar1 + 0xc) = param_11;
      iVar11 = local_40;
      *(undefined4 *)((int)aiStack_68 + iVar1 + 0x10) = param_12;
      *(undefined4 *)((int)aiStack_68 + iVar1 + 4) = param_6;
      *(int *)((int)aiStack_68 + iVar1 + 8) = iVar11;
      *(undefined4 *)((int)aiStack_68 + iVar1) = param_5;
      FUN_0001267c(param_1,param_2,piVar10);
      __dest = (void *)(local_48[1] + (local_2c / 2) * 4);
      memcpy(__dest,piVar10,__n);
      if (iVar11 < 1) {
        return;
      }
LAB_00017f5a:
      piVar10 = local_48;
      iVar11 = 0;
      iVar12 = local_40 * 4;
      iVar5 = local_34 * 4;
      pvVar7 = __dest;
      local_34 = iVar12;
      do {
        iVar14 = *piVar10;
        pvVar8 = (void *)((int)pvVar7 + 4);
        *(undefined4 *)((int)aiStack_68 + iVar1 + 0xc) = param_13;
        iVar14 = iVar14 + iVar11;
        iVar11 = iVar11 + iVar5;
        *(int *)((int)aiStack_68 + iVar1 + 8) = local_40;
        *(int *)((int)aiStack_68 + iVar1 + 4) = local_30;
        *(int *)((int)aiStack_68 + iVar1) = local_2c;
        FUN_0001b32c(param_1 + 0x38,pvVar7,iVar14,*(undefined4 *)(param_1 + 0x34));
        piVar6 = local_48;
        pvVar7 = pvVar8;
      } while ((void *)((int)__dest + iVar12) != pvVar8);
      iVar11 = 0;
      piVar13 = (int *)(local_34 + (int)local_44);
      piVar10 = local_44;
      do {
        iVar12 = piVar6[1];
        piVar9 = piVar10 + 1;
        *(undefined4 *)((int)aiStack_68 + iVar1 + 0xc) = param_13;
        iVar12 = iVar12 + iVar11;
        iVar11 = iVar11 + iVar5;
        *(int *)((int)aiStack_68 + iVar1 + 8) = local_40;
        *(int *)((int)aiStack_68 + iVar1 + 4) = local_30;
        *(int *)((int)aiStack_68 + iVar1) = local_2c;
        FUN_0001b32c(param_1 + 0x38,piVar10,iVar12,*(undefined4 *)(param_1 + 0x34));
        piVar10 = piVar9;
      } while (piVar13 != piVar9);
      return;
    }
    iVar11 = iVar5;
  }
  if (param_8 == 1 && param_7 == 2) {
    iVar4 = local_2c / 2;
    iVar3 = *param_3;
    *(undefined4 *)((int)aiStack_68 + iVar1 + 0xc) = param_11;
    *(undefined4 *)((int)aiStack_68 + iVar1 + 0x10) = param_12;
    *(undefined4 *)((int)aiStack_68 + iVar1 + 4) = param_6;
    iVar2 = local_38;
    piVar10 = local_44;
    local_3c = iVar3 + iVar4 * 4;
    *(undefined4 *)((int)aiStack_68 + iVar1) = param_5;
    *(int *)((int)aiStack_68 + iVar1 + 8) = iVar5;
    FUN_0001267c(param_1,param_2,piVar10,iVar2);
    iVar2 = local_3c;
    *(undefined4 *)((int)aiStack_68 + iVar1 + 0x10) = param_12;
    *(undefined4 *)((int)aiStack_68 + iVar1 + 4) = param_6;
    *(undefined4 *)((int)aiStack_68 + iVar1 + 0xc) = param_11;
    iVar3 = local_38;
    *(undefined4 *)((int)aiStack_68 + iVar1) = param_5;
    *(int *)((int)aiStack_68 + iVar1 + 8) = iVar5;
    FUN_0001267c(param_1,param_2 + iVar12 * 2,iVar2,iVar3 + iVar14 * 2);
    if (0 < iVar12) {
      piVar10 = (int *)(local_3c + -4);
      piVar6 = local_44;
      do {
        piVar10 = piVar10 + 1;
        piVar13 = piVar6 + 1;
        *piVar6 = *piVar6 + *piVar10 >> 1;
        piVar6 = piVar13;
      } while (piVar13 != local_44 + iVar12);
    }
    if (0 < iVar11) {
      iVar5 = 0;
      iVar12 = local_34 * 4;
      piVar6 = local_44 + iVar11;
      piVar10 = local_44;
      do {
        piVar13 = piVar10 + 1;
        iVar14 = *local_48 + iVar5;
        *(int *)((int)aiStack_68 + iVar1 + 8) = iVar11;
        iVar5 = iVar5 + iVar12;
        *(undefined4 *)((int)aiStack_68 + iVar1 + 0xc) = param_13;
        *(int *)((int)aiStack_68 + iVar1 + 4) = local_30;
        *(int *)((int)aiStack_68 + iVar1) = local_2c;
        FUN_0001b32c(param_1 + 0x38,piVar10,iVar14,*(undefined4 *)(param_1 + 0x34));
        piVar10 = piVar13;
      } while (piVar6 != piVar13);
      return;
    }
  }
  else {
    aiStack_68[6] = iVar12 << 1;
    aiStack_68[7] = iVar14 << 1;
    local_34 = local_34 << 2;
    local_48 = (int *)0x0;
    local_3c = param_2;
    do {
      *(undefined4 *)((int)aiStack_68 + iVar1 + 0xc) = param_11;
      iVar5 = local_40;
      piVar6 = local_44;
      *(undefined4 *)((int)aiStack_68 + iVar1 + 0x10) = param_12;
      *(undefined4 *)((int)aiStack_68 + iVar1 + 4) = param_6;
      *(int *)((int)aiStack_68 + iVar1 + 8) = iVar5;
      *(undefined4 *)((int)aiStack_68 + iVar1) = param_5;
      FUN_0001267c(param_1,local_3c,piVar6,local_38);
      if (0 < iVar11) {
        iVar5 = 0;
        piVar6 = local_44;
        do {
          iVar12 = *param_3;
          piVar13 = piVar6 + 1;
          *(int *)((int)aiStack_68 + iVar1 + 8) = iVar11;
          *(undefined4 *)((int)aiStack_68 + iVar1 + 0xc) = param_13;
          iVar12 = iVar12 + iVar5;
          *(int *)((int)aiStack_68 + iVar1 + 4) = local_30;
          *(int *)((int)aiStack_68 + iVar1) = local_2c;
          iVar5 = iVar5 + local_34;
          FUN_0001b32c(param_1 + 0x38,piVar6,iVar12,*(undefined4 *)(param_1 + 0x34));
          piVar6 = piVar13;
        } while (piVar10 + iVar11 != piVar13);
      }
      param_3 = param_3 + 1;
      local_3c = local_3c + aiStack_68[6];
      local_48 = (int *)((int)local_48 + 1);
      local_38 = local_38 + aiStack_68[7];
    } while ((int)local_48 < param_8);
  }
  return;
}
