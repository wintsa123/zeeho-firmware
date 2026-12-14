// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a8b30、memset、FUN_000a8cdc，操作全局量 LAB_00096ffa、LAB_00097048，根据条件分支处理，包含循环遍历。
// 名称：FUN_00096f8c
// 地址：0x96f8c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00096f8c(uint param_1,undefined4 param_2,int param_3,int param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint local_50;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_34;
  byte abStack_2c [8];

  FUN_000a8b30(param_3,0x20);
  FUN_000a8b30(param_4,8);
  memset(param_5,0xff,8);
  uVar2 = (param_1 & 0xff) >> 4;
  uVar5 = (param_1 & 0xffff) >> 0xc;
  iVar8 = uVar5 + (param_1 & 0xf) + uVar2 + ((param_1 & 0xfff) >> 8);
  if (param_1 == 0x1205) {
    abStack_2c[2] = 2;
    uVar7 = 5;
    iVar8 = 7;
LAB_00096ffa:
    abStack_2c[1] = 0;
    abStack_2c[3] = 1;
  }
  else {
    if (0x1205 < param_1) {
      if (param_1 == 0x1303) {
        abStack_2c[2] = 3;
        iVar8 = 0xb;
        uVar7 = 3;
      }
      else {
        if (param_1 != 0x1403) goto LAB_00097048;
        abStack_2c[2] = 4;
        uVar7 = 3;
        iVar8 = 0xc;
      }
      goto LAB_00096ffa;
    }
    if (param_1 != 0x203) {
      if (param_1 < 0x204) {
        if (param_1 < 4) {
          if (param_1 == 0) goto LAB_00097048;
        }
        else if (param_1 != 0x103) {
LAB_00097048:
          iVar8 = 0;
        }
      }
      else if (param_1 != 0x1203) goto LAB_00097048;
    }
    local_34 = param_1 & 1;
    uVar7 = param_1 & 0xf;
    abStack_2c[3] = (char)uVar5;
    abStack_2c[1] = (char)uVar2;
    abStack_2c[2] = (char)((param_1 & 0xfff) >> 8);
    if (local_34 == 0) goto LAB_00097072;
  }
  iVar3 = FUN_000a8cdc(param_2,0,iVar8);
  local_34 = 1;
  *param_5 = (char)iVar3;
  *(undefined4 *)(param_3 + iVar3 * 4) = 1;
  *(undefined1 *)(param_4 + iVar3) = 0;
LAB_00097072:
  local_44 = 1;
  uVar2 = 0;
  uVar5 = local_44;
  local_40 = local_34;
LAB_00097088:
  local_44 = uVar5;
  if (uVar2 == 3) {
    if (uVar7 == 0) {
      return;
    }
    iVar3 = 5;
    local_3c = 0;
    uVar6 = 4;
    local_50 = 1;
  }
  else if (uVar2 == 1) {
    if (uVar7 == 0) {
      uVar2 = 2;
      goto LAB_00097118;
    }
    uVar6 = 2;
    iVar3 = 6;
    local_3c = 0;
    local_50 = 2;
  }
  else {
    local_3c = local_34;
    if (uVar7 <= local_34) goto LAB_00097110;
    iVar3 = 1;
    uVar6 = 1;
    local_50 = 3;
  }
  do {
    uVar2 = local_3c;
    do {
      uVar1 = (undefined1)uVar2;
      iVar4 = FUN_000a8cdc(param_2,(local_40 - local_3c) + (uVar2 & 0xff) & 0xff,iVar8);
      puVar9 = param_5 + iVar3;
      if ((uVar2 == local_50) || (param_5[iVar3] != -1)) {
        puVar9 = param_5 + iVar3;
        iVar3 = iVar3 + 1;
        if (param_5[6] == -1) {
          iVar3 = 7;
          puVar9 = param_5 + 6;
        }
      }
      else {
        iVar3 = iVar3 + 1;
      }
      *puVar9 = (char)iVar4;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(param_3 + (short)iVar4 * 4) = uVar6;
      *(undefined1 *)(param_4 + iVar4) = uVar1;
    } while ((int)uVar2 < (int)uVar7);
    iVar3 = (uVar7 - 1) - local_3c;
    if (uVar7 <= local_3c) {
      iVar3 = 0;
    }
    local_40 = iVar3 + local_40 + 1;
LAB_00097110:
    uVar2 = local_44;
    if (local_44 == 4) {
      return;
    }
LAB_00097118:
    while( true ) {
      uVar5 = local_44 + 1;
      uVar7 = (uint)abStack_2c[uVar2];
      uVar2 = local_44;
      if (uVar5 != 3) goto LAB_00097088;
      local_50 = local_44;
      local_44 = uVar5;
      if (uVar7 != 0) break;
      uVar2 = uVar5;
    }
    iVar3 = 3;
    uVar6 = 3;
    local_3c = 0;
  } while( true );
}
