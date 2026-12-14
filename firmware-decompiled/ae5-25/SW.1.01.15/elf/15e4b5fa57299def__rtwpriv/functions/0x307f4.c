// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030b78、FUN_00030b68、FUN_00030b88、FUN_00030b60、FUN_00030b70，操作全局量 LAB_0003098c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000307f4
// 地址：0x307f4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_000307f4(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined4 auStack_1a8 [32];
  undefined1 local_128 [128];
  undefined4 local_a8 [35];

  switch(param_2) {
  case 0:
    if (param_4 != 0) {
      return 2;
    }
    puVar3 = (uint *)param_1[0xe];
    uVar7 = 0;
    do {
      if ((param_3 & 0xffff & 1 << (uVar7 & 0xff)) != 0) {
        param_1[uVar7 + 1] = *puVar3;
        puVar3 = puVar3 + 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != 0x10);
    if ((param_3 & 0x2000) == 0) {
      param_1[0xe] = (uint)puVar3;
      return 0;
    }
    return 0;
  case 1:
    if ((param_4 & 0xfffffffb) != 1) {
      return 2;
    }
    uVar7 = param_3 >> 0x10;
    param_3 = param_3 & 0xffff;
    uVar6 = param_3 + uVar7;
    if (param_4 == 1) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = 0x20;
    }
    if (uVar2 < uVar6) {
      return 2;
    }
    bVar9 = param_4 == 1;
    if (bVar9 && uVar7 >= 0x10) {
      return 2;
    }
    uVar2 = param_3;
    if ((uVar7 < 0x10) && (uVar2 = 0, 0x10 < uVar6)) {
      uVar2 = uVar6 - 0x10;
    }
    bVar8 = uVar2 != 0;
    if (param_4 != 5 && uVar2 != 0) {
      return 2;
    }
    if ((uVar7 < 0x10) && (uVar6 = *param_1, (uVar6 & 1) != 0)) {
      *param_1 = uVar6 & 0xfffffffe;
      if (param_4 == 5) {
        *param_1 = uVar6 & 0xfffffffe | 2;
        FUN_00030b78();
      }
      else {
        *param_1 = uVar6 & 0xfffffffc;
        FUN_00030b68(param_1 + 0x12);
      }
    }
    if ((bVar8) && ((*param_1 & 4) != 0)) {
      *param_1 = *param_1 & 0xfffffffb;
      FUN_00030b88(param_1 + 0x34);
    }
    if (bVar9) {
      FUN_00030b68(local_a8);
      if (!bVar8) goto LAB_0003098c;
    }
    else {
      if (uVar7 < 0x10) {
        FUN_00030b78(local_a8);
      }
      if (!bVar8) goto LAB_0003098c;
      FUN_00030b88(local_128);
    }
    param_3 = 0x10 - uVar7;
LAB_0003098c:
    uVar6 = param_1[0xe];
    if (0 < (int)param_3) {
      iVar4 = param_3 << 1;
      puVar5 = (undefined4 *)(uVar6 - 4);
      while (bVar10 = iVar4 != 0, iVar4 = iVar4 + -1, bVar10) {
        puVar5 = puVar5 + 1;
        *(undefined4 *)((int)local_a8 + (uVar7 * 8 - uVar6) + (int)puVar5) = *puVar5;
      }
      uVar6 = uVar6 + param_3 * 8;
    }
    if (bVar8) {
      uVar1 = uVar7;
      if (uVar7 < 0x10) {
        uVar1 = 0x10;
      }
      for (iVar4 = 0; iVar4 != uVar2 * 2; iVar4 = iVar4 + 1) {
        auStack_1a8[uVar1 * 2 + iVar4] = *(undefined4 *)(uVar6 + iVar4 * 4);
      }
      uVar6 = uVar6 + iVar4 * 4;
    }
    if (bVar9) {
      uVar6 = uVar6 + 4;
    }
    param_1[0xe] = uVar6;
    if (bVar9) {
      FUN_00030b60(local_a8);
    }
    else {
      if (uVar7 < 0x10) {
        FUN_00030b70(local_a8);
      }
      if (bVar8) {
        FUN_00030b80(local_128);
      }
    }
    return 0;
  case 2:
    break;
  case 3:
    if (param_4 == 3) {
      uVar7 = param_3 & 0xffff;
      if (uVar7 + (param_3 >> 0x10) < 0x11) {
        if ((*param_1 & 8) != 0) {
          *param_1 = *param_1 & 0xfffffff7;
          FUN_00030bd4(param_1 + 0x54);
        }
        FUN_00030bd4(local_a8);
        uVar6 = param_1[0xe];
        iVar4 = uVar7 << 1;
        puVar5 = (undefined4 *)(uVar6 - 4);
        while (bVar9 = iVar4 != 0, iVar4 = iVar4 + -1, bVar9) {
          puVar5 = puVar5 + 1;
          *(undefined4 *)((int)local_a8 + ((param_3 >> 0x10) * 8 - uVar6) + (int)puVar5) = *puVar5;
        }
        param_1[0xe] = uVar6 + uVar7 * 8;
        FUN_00030b90(local_a8);
        return 0;
      }
    }
    break;
  case 4:
    bVar9 = param_3 == 0x10;
    if (param_3 < 0x11) {
      bVar9 = param_4 == 0;
    }
    if (bVar9) {
      if ((*param_1 & 0x10) != 0) {
        *param_1 = *param_1 & 0xffffffef;
        FUN_00030c2c(param_1 + 0x74);
      }
      FUN_00030c2c(local_a8);
      puVar5 = (undefined4 *)param_1[0xe];
      uVar7 = 0;
      do {
        if ((param_3 & 1 << (uVar7 & 0xff)) != 0) {
          local_a8[uVar7] = *puVar5;
          puVar5 = puVar5 + 1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != 4);
      param_1[0xe] = (uint)puVar5;
      FUN_00030c18(local_a8);
      return 0;
    }
  }
  return 2;
}
