// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c47ec、FUN_000ce238、FUN_00021398，操作全局量 LAB_000215f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021528
// 地址：0x21528
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00021528(int param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  byte bVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int local_20;
  int local_1c;

  uVar11 = *(undefined4 *)(param_1 + 0xd48);
  uVar1 = *(undefined2 *)(param_1 + 0xd4c);
  uVar13 = *param_3;
  local_20 = param_1;
  local_1c = param_2;
  uVar3 = FUN_000c47ec(*(undefined1 *)(param_3 + 1));
  iVar4 = FUN_000ce238(uVar11,uVar1,uVar13,uVar3);
  if (iVar4 == 0) {
    return false;
  }
  if (((param_2 == 0) || (piVar8 = *(int **)(param_2 + 0x2a4), piVar8 == (int *)0x0)) ||
     (*piVar8 == 0)) {
    bVar9 = true;
    bVar2 = true;
  }
  else {
    bVar9 = false;
    piVar8 = piVar8 + -1;
    bVar2 = false;
    while( true ) {
      piVar8 = piVar8 + 1;
      iVar6 = *piVar8;
      if (iVar6 == 0) break;
      if (iVar6 - 0xfa1U < 1999) {
        bVar9 = true;
      }
      else if (iVar6 - 0x961U < 99) {
        bVar2 = true;
      }
    }
  }
  uVar7 = (uint)*(byte *)(param_3 + 1);
  if (uVar7 - 0x73 < 0x10) {
    if ((bool)bVar9 == false) {
      return false;
    }
    if (uVar7 == 0x80) {
      iVar6 = 0;
      local_20 = 0x7a6a3a2a;
      local_1c = CONCAT13(local_1c._3_1_,0xab9b8a);
      piVar8 = &local_20;
      do {
        iVar5 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),*(undefined1 *)piVar8,
                             *(undefined1 *)(param_3 + 2));
        if (iVar5 != 0) {
          return (bool)bVar9;
        }
        iVar6 = iVar6 + 1;
        piVar8 = (int *)((int)piVar8 + 1);
      } while (iVar6 != 7);
      return false;
    }
    if (uVar7 == 0x81) {
      iVar6 = FUN_00021398(iVar4,0x81,0x32,*(undefined1 *)(param_3 + 2));
      if ((iVar6 == 0) &&
         (iVar6 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),0x72,*(undefined1 *)(param_3 + 2))
         , iVar6 == 0)) {
        iVar4 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),0xa3,*(undefined1 *)(param_3 + 2));
        return iVar4 != 0;
      }
      return true;
    }
    if (uVar7 == 0x82) {
      iVar6 = FUN_00021398(iVar4,0x82,0x2a,*(undefined1 *)(param_3 + 2));
      if (iVar6 == 0) {
        iVar6 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),0x3a,*(undefined1 *)(param_3 + 2));
        bVar9 = false;
        if (iVar6 != 0) {
          bVar9 = true;
        }
      }
      iVar6 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),0x6a,*(undefined1 *)(param_3 + 2));
      if (((iVar6 != 0) ||
          (iVar6 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),0x7a,*(undefined1 *)(param_3 + 2)
                               ), iVar6 != 0)) ||
         ((iVar6 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),0x8a,*(undefined1 *)(param_3 + 2)
                               ), iVar6 != 0 ||
          ((iVar6 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),0x9b,
                                 *(undefined1 *)(param_3 + 2)), iVar6 != 0 ||
           (iVar6 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),0xab,
                                 *(undefined1 *)(param_3 + 2)), iVar6 != 0)))))) {
        bVar9 = bVar9 + 1;
      }
      iVar6 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),0x6a,*(undefined1 *)(param_3 + 2));
      if ((iVar6 != 0) &&
         (iVar6 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),0x8a,*(undefined1 *)(param_3 + 2))
         , iVar6 != 0)) {
        bVar9 = bVar9 + 1;
      }
      iVar6 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),0x7a,*(undefined1 *)(param_3 + 2));
      if ((iVar6 != 0) &&
         (iVar6 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),0x9b,*(undefined1 *)(param_3 + 2))
         , iVar6 != 0)) {
        bVar9 = bVar9 + 1;
      }
      iVar6 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),0x8a,*(undefined1 *)(param_3 + 2));
      if ((iVar6 != 0) &&
         (iVar4 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),0xab,*(undefined1 *)(param_3 + 2))
         , iVar4 != 0)) {
        bVar9 = bVar9 + 1;
      }
      return 1 < bVar9;
    }
  }
  else if (uVar7 - 0x51 < 4) {
    if (!bVar2) {
      return false;
    }
    goto LAB_000215f0;
  }
  uVar12 = (uint)*(byte *)((int)param_3 + 5);
  if (uVar7 == 0x87) {
    uVar10 = 0;
    uVar7 = 0;
    do {
      if ((int)(uint)*(byte *)((int)param_3 + 6) < (int)uVar12) {
        return false;
      }
      uVar10 = uVar10 + 1;
      iVar6 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),uVar12 & 0xff,
                           *(undefined1 *)(param_3 + 2));
      if (iVar6 != 0) {
        if (uVar7 == 0) {
          uVar7 = uVar10;
        }
        else {
          if (1 < (int)(uVar10 - uVar7)) {
            return true;
          }
          if ((uVar7 & 1) == 0) {
            return true;
          }
        }
      }
      uVar12 = uVar12 + *(byte *)((int)param_3 + 7);
    } while( true );
  }
LAB_000215f0:
  uVar7 = (uint)*(byte *)((int)param_3 + 5);
  while( true ) {
    if ((int)(uint)*(byte *)((int)param_3 + 6) < (int)uVar7) {
      return false;
    }
    iVar6 = FUN_00021398(iVar4,*(undefined1 *)(param_3 + 1),uVar7 & 0xff,
                         *(undefined1 *)(param_3 + 2));
    if (iVar6 != 0) break;
    uVar7 = uVar7 + *(byte *)((int)param_3 + 7);
  }
  return true;
}
