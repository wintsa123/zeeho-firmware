// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000433ec、FUN_00080c08、FUN_000352e4、FUN_000337a0、FUN_00021080，操作全局量 LAB_0003edca、LAB_0003ed9e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003eca8
// 地址：0x3eca8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003eca8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte local_b5;
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  int local_ac;
  uint local_a8;
  int local_a0;
  int local_94;
  int local_90;
  int local_8c;

  iVar1 = FUN_000433ec(param_2,auStack_b4);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = local_a0;
  if (local_8c == 0x50) {
    if ((local_94 != 0) && (local_a0 != 0)) {
      if (local_a0 == -1) {
        if (local_94 != local_ac + 10) {
          iVar2 = local_ac + -0x1e;
LAB_0003edca:
          if (local_94 != iVar2) goto LAB_0003ed9e;
        }
      }
      else {
        if (local_a0 != 1) goto LAB_0003ecd0;
        if (local_94 != local_ac + -10) {
          iVar2 = local_ac + 0x1e;
          goto LAB_0003edca;
        }
      }
      if (local_90 == 0) {
        uVar3 = 3;
        goto LAB_0003ed2c;
      }
      if ((0x50 < local_94 - local_90) || (0x50 < local_90 - local_94)) {
        uVar3 = 4;
        goto LAB_0003ed2c;
      }
    }
    iVar1 = 1;
    goto LAB_0003ed9e;
  }
  if (local_8c < 0x51) {
    if (local_8c == 0x28) {
      if ((local_90 == 0) && (local_a0 != 0)) {
        if (local_94 != 0) {
          if (local_a0 == -1) {
            if (local_94 != local_ac + -10) goto LAB_0003ed9e;
          }
          else if ((local_a0 != 1) || (local_94 != local_ac + 10)) goto LAB_0003ecd0;
        }
        uVar3 = 2;
        goto LAB_0003ed2c;
      }
    }
    else if ((((local_8c < 0x29) && ((local_8c == 0 || (local_8c == 0x14)))) &&
             ((local_94 == 0 || (local_94 == local_ac)))) && (local_a0 == 0 && local_90 == 0)) {
      uVar3 = 1;
      goto LAB_0003ed2c;
    }
  }
  else if ((((local_8c == 0xa0) && (local_94 != 0)) && (local_90 == 0)) && (local_a0 != 0)) {
    if (local_a0 == -1) {
      if (((local_94 != local_ac + 0x32) && (local_94 != local_ac + 10)) &&
         ((local_94 != local_ac + -0x1e && (local_94 != local_ac + -0x46)))) goto LAB_0003ed9e;
    }
    else if ((local_a0 != 1) ||
            (((local_94 != local_ac + 0x46 && (local_94 != local_ac + 0x1e)) &&
             ((local_94 != local_ac + -10 && (local_94 != local_ac + -0x32)))))) goto LAB_0003ecd0;
    uVar3 = 5;
LAB_0003ed2c:
    iVar1 = local_94;
    if (local_94 == 0) {
      iVar1 = local_ac;
    }
    iVar1 = FUN_00080c08(param_1,uVar3,iVar1);
    if (local_90 != 0) {
      iVar2 = FUN_00080c08(param_1,uVar3);
      iVar1 = iVar1 + iVar2;
    }
    uVar4 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_000352e4(local_ac,&local_b5);
      if (iVar1 == 5) {
        FUN_000337a0(5,&LAB_00098fa4,local_ac,local_a0,local_8c);
        return -1;
      }
      local_a8 = (uint)local_b5;
      FUN_000337a0(2,&LAB_00098fe6,local_a8,local_ac,local_a0,local_8c,local_94);
      FUN_00021080(param_1,auStack_b0);
      return 0;
    }
    while( true ) {
      if (*(uint *)(param_1 + 0x24) <= uVar4) {
        return 0;
      }
      FUN_00020ea0(*(undefined4 *)(*(int *)(param_1 + 0x28) + uVar4 * 4),auStack_b0);
      iVar1 = FUN_00020ef4(*(undefined4 *)(*(int *)(param_1 + 0x28) + uVar4 * 4),auStack_b4);
      if (iVar1 != 0) break;
      uVar4 = uVar4 + 1;
    }
    return iVar1;
  }
LAB_0003ecd0:
  iVar1 = -1;
LAB_0003ed9e:
  FUN_000337a0(3,&LAB_00098f74);
  return iVar1;
}
