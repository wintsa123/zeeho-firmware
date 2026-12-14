// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_000974ac、FUN_0004e2e0、FUN_0004e19c、FUN_00050d64，使用字符串 "syntax error at \'%s\'"，并访问全局量 DAT_000b07cb，根据条件分支处理。
// 名称：FUN_00050d7c
// 地址：0x50d7c
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00050d7c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 uStack_20;

  if ((param_1[5] != 0) || (param_1[8] != 0)) {
    iVar5 = param_1[2];
    iVar6 = param_1[3];
    uVar4 = param_1[4];
    local_28 = param_1;
    local_24 = param_2;
    uStack_20 = param_3;
    if (iVar6 == 0) {
      if ((param_1[0xd] == 0) || (iVar6 = FUN_0008b8ec(uVar4,&DAT_000b07cb), iVar6 == 0)) {
        if ((*(int *)(iVar5 + 0x1c) == 0) &&
           ((iVar6 = param_1[0xb], iVar6 != 6 && (1 < iVar6 - 0xbU)))) {
          if (param_1[8] == 0) {
            puVar7 = &DAT_000a3bb4;
            iVar2 = 0xe;
            do {
              iVar1 = FUN_0008b8ec(uVar4,puVar7);
              if (iVar1 == 0) {
                if ((puVar7[6] == '\v') && (iVar6 == 0xd)) {
                  puVar7 = &UNK_000a3c5c;
LAB_00050f22:
                  if (-1 < ((int)param_1[0xe] >> (uint)(byte)puVar7[6]) << 0x1f) {
                    FUN_000974ac("syntax error at \'%s\'",uVar4);
                    FUN_0004e2e0();
                    param_1[0xb] = 0x12;
                    goto LAB_00050e96;
                  }
                  if (*(int *)(iVar5 + 0x14) != 0) {
                    FUN_0004e19c(param_1,0);
                  }
                }
                else {
                  if (*(int *)(puVar7 + 8) == 0) {
                    if (param_1[0xc] != 0) {
                      FUN_00050d64("! ! command");
                      param_1[0xb] = 0x12;
                    }
                    param_1[0xc] = 1;
                    goto LAB_00050e96;
                  }
                  if (-1 < *(int *)(puVar7 + 8) << 0xe) goto LAB_00050f22;
                  uVar4 = FUN_00097622(param_1,0x40);
                  FUN_00094e7c(param_1);
                  param_1[0xf] = uVar4;
                }
                param_1[0xb] = (uint)(byte)puVar7[6];
                iVar5 = *(int *)(puVar7 + 8);
                param_1[0xe] = iVar5;
                param_1[10] = (uint)(byte)puVar7[7];
                if (iVar5 << 0x1f < 0) {
                  FUN_0004e19c(param_1,0);
                  puVar9 = (undefined4 *)param_1[0xf];
                  iVar5 = puVar9[2];
                  *(undefined4 *)(iVar5 + 0x14) = *param_1;
                  *(undefined4 *)(iVar5 + 0xc) = 0;
                  uVar4 = puVar9[1];
                  uVar3 = puVar9[2];
                  uVar8 = puVar9[3];
                  *param_1 = *puVar9;
                  param_1[1] = uVar4;
                  param_1[2] = uVar3;
                  param_1[3] = uVar8;
                  uVar4 = puVar9[5];
                  uVar3 = puVar9[6];
                  uVar8 = puVar9[7];
                  param_1[4] = puVar9[4];
                  param_1[5] = uVar4;
                  param_1[6] = uVar3;
                  param_1[7] = uVar8;
                  uVar4 = puVar9[9];
                  uVar3 = puVar9[10];
                  uVar8 = puVar9[0xb];
                  param_1[8] = puVar9[8];
                  param_1[9] = uVar4;
                  param_1[10] = uVar3;
                  param_1[0xb] = uVar8;
                  uVar4 = puVar9[0xd];
                  uVar3 = puVar9[0xe];
                  uVar8 = puVar9[0xf];
                  param_1[0xc] = puVar9[0xc];
                  param_1[0xd] = uVar4;
                  param_1[0xe] = uVar3;
                  param_1[0xf] = uVar8;
                  FUN_0008603c(puVar9);
                }
LAB_00050e96:
                if (((byte)puVar7[6] - 2 < 3) || ((byte)puVar7[6] == 9)) {
                  FUN_0004e19c(param_1,0);
                }
                param_1[5] = 0;
                param_1[8] = 0;
                if ((undefined1 *)param_1[4] != (undefined1 *)0x0) {
                  *(undefined1 *)param_1[4] = 0;
                }
                return param_1[0xb] == 0x12;
              }
              iVar2 = iVar2 + -1;
              puVar7 = puVar7 + 0xc;
            } while (iVar2 != 0);
          }
          iVar6 = FUN_0008b8ec(uVar4,&DAT_000b0a28);
          if ((((iVar6 == 0) || (iVar6 = FUN_0008b8ec(uVar4,"local"), iVar6 == 0)) ||
              (iVar6 = FUN_0008b8ec(uVar4,"export"), iVar6 == 0)) ||
             (iVar6 = FUN_0008b8ec(uVar4,"readonly"), iVar6 == 0)) {
            *(undefined4 *)(iVar5 + 0xc) = 2;
          }
        }
      }
      else {
        param_1[0xd] = 0;
      }
      if (*(int *)(iVar5 + 0x14) != 0) {
        FUN_000974ac("syntax error at \'%s\'",uVar4);
        FUN_0004e2e0();
        return true;
      }
      if (param_1[10] == 1) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        uVar3 = 0;
      }
      else if (param_1[10] == 3) {
        uVar3 = 0;
      }
      else {
        uVar3 = 2;
      }
      uVar8 = *(undefined4 *)(iVar5 + 0x1c);
      param_1[10] = uVar3;
      local_28 = (undefined4 *)FUN_00097514(uVar4);
      local_24 = 0;
      uVar4 = FUN_0009524c(uVar8,&local_28);
      *(undefined4 *)(iVar5 + 0x1c) = uVar4;
    }
    else {
      uVar4 = FUN_00097514(uVar4);
      iVar2 = param_1[3];
      *(undefined4 *)(iVar6 + 4) = uVar4;
      if ((*(int *)(iVar2 + 0x10) == 4) &&
         (FUN_000952ae(*(undefined4 *)(iVar2 + 4)), param_1[8] != 0)) {
        *(uint *)(param_1[3] + 0xc) = *(uint *)(param_1[3] + 0xc) | 2;
      }
      param_1[3] = 0;
    }
    if (param_1[0xb] == 6) {
      if ((param_1[8] != 0) || (iVar5 = FUN_00094c72(**(undefined4 **)(iVar5 + 0x1c),0), iVar5 == 0)
         ) {
        FUN_00050d64("not a valid identifier in for");
        return true;
      }
      FUN_0004e19c(param_1,0);
    }
    if (param_1[0xb] == 0xc) {
      FUN_0004e19c(param_1,0);
    }
    param_1[5] = 0;
    param_1[8] = 0;
    if ((undefined1 *)param_1[4] != (undefined1 *)0x0) {
      *(undefined1 *)param_1[4] = 0;
      return false;
    }
  }
  return false;
}
