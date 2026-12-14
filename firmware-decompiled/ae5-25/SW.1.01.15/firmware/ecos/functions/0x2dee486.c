// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dec296、FUN_ram_02dec63a、FUN_ram_02e6c14e、FUN_ram_02e6c11e、FUN_ram_02dec626，操作全局量 DAT_ram_02ea6e08、LAB_ram_02dee6da，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dee486
// 地址：0x2dee486
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dee486(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;

  iVar1 = FUN_ram_02dec296(param_1,param_2,8,0);
  if (iVar1 == 1) {
    return 2;
  }
  iVar8 = param_1 + 0xa28;
  iVar1 = FUN_ram_02dec63a(param_1,4,iVar8);
  if (iVar1 == 2) {
    return 2;
  }
  uVar2 = *(undefined4 *)(param_1 + 0xa28);
  iVar6 = *(int *)(param_1 + 0x980);
  *(char *)(param_1 + 0x6a7) = (char)uVar2;
  *(char *)(param_1 + 0x6a6) = (char)((uint)uVar2 >> 8);
  iVar1 = param_1 + iVar6 * 0x20;
  *(char *)(param_1 + 0x6a5) = (char)((uint)uVar2 >> 0x10);
  *(char *)(param_1 + 0x6a4) = (char)((uint)uVar2 >> 0x18);
  uVar3 = *(uint *)(iVar1 + 0x850);
  uVar5 = uVar3 - 0xc;
  *(uint *)(iVar1 + 0x850) = uVar5;
  *(uint *)(iVar1 + 0x854) = *(int *)(iVar1 + 0x854) + -1 + (uint)(uVar5 < uVar3);
  if (*(int *)(param_1 + 0x6b0) < 1) {
    return 10;
  }
  puVar7 = (undefined1 *)(param_1 + 0x6a4);
  if (iVar6 + -1 == *(int *)(param_1 + 0x6b4)) {
    FUN_ram_02e6c14e(param_1 + *(int *)(param_1 + 0x9d0) * 0x24 + 0x6c0,puVar7,4);
  }
  iVar1 = FUN_ram_02e6c11e(puVar7,&DAT_ram_02ea6e08,4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x290);
    *(undefined4 *)(iVar1 + 0xc0) = 1;
    uVar3 = *(uint *)(param_1 + 0x6b8);
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
LAB_ram_02dee6da:
      *(uint *)(param_1 + 0x6b8) = uVar3;
      *(undefined4 *)(iVar1 + 0x14) =
           *(undefined4 *)(param_1 + *(int *)(param_1 + 0x9d0) * 0x24 + 0x6dc);
      goto LAB_ram_02dee714;
    }
    uVar3 = uVar3 | 0x10000;
  }
  else {
    iVar1 = FUN_ram_02e6c11e(puVar7,&DAT_ram_02ea6e10,4);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x290);
      *(undefined4 *)(iVar1 + 0xc0) = 2;
      uVar3 = *(uint *)(param_1 + 0x6b8);
      if ((uVar3 & 2) == 0) {
        uVar3 = uVar3 | 2;
        goto LAB_ram_02dee6da;
      }
      uVar3 = uVar3 | 0x20000;
    }
    else {
      iVar1 = FUN_ram_02e6c11e(puVar7,&DAT_ram_02ea6fa8,4);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 0x290);
        iVar6 = *(int *)(param_1 + 0x9d0);
        *(undefined4 *)(iVar1 + 0xc0) = 3;
        *(uint *)(param_1 + 0x6b8) = *(uint *)(param_1 + 0x6b8) | 0x1000000;
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + iVar6 * 0x24 + 0x6dc);
        iVar1 = FUN_ram_02dec296(param_1,iVar1,0xc,0);
        if (iVar1 == 1) {
          return 2;
        }
        iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
        uVar3 = *(uint *)(iVar1 + 0x850) - 0xc;
        iVar6 = (uint)(uVar3 < *(uint *)(iVar1 + 0x850)) + *(int *)(iVar1 + 0x854) + -1;
        *(uint *)(iVar1 + 0x850) = uVar3;
        *(int *)(iVar1 + 0x854) = iVar6;
        if ((iVar6 == 0) && (uVar3 < 4)) {
          iVar1 = FUN_ram_02dec626(param_1,uVar3,iVar8);
          if (iVar1 == 2) {
            return 2;
          }
          puVar4 = puVar7;
          for (uVar5 = 0; uVar5 < uVar3; uVar5 = uVar5 + 1) {
            *puVar4 = (char)(*(uint *)(param_1 + 0xa28) >> (uVar5 * -8 + 0x18 & 0x1f));
            puVar4 = puVar4 + 1;
          }
          FUN_ram_02e6c14e(*(undefined4 *)(param_1 + 0x290),puVar7,uVar3);
          iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
          uVar5 = *(uint *)(iVar1 + 0x850);
          uVar3 = uVar5 - uVar3;
          *(uint *)(iVar1 + 0x850) = uVar3;
          *(uint *)(iVar1 + 0x854) = *(int *)(iVar1 + 0x854) - (uint)(uVar5 < uVar3);
        }
        else {
          iVar1 = FUN_ram_02dec63a(param_1,4,iVar8);
          if (iVar1 == 2) {
            return 2;
          }
          uVar2 = *(undefined4 *)(param_1 + 0xa28);
          *(char *)(param_1 + 0x6a6) = (char)((uint)uVar2 >> 8);
          *(char *)(param_1 + 0x6a5) = (char)((uint)uVar2 >> 0x10);
          *(char *)(param_1 + 0x6a4) = (char)((uint)uVar2 >> 0x18);
          FUN_ram_02e6c14e(*(undefined4 *)(param_1 + 0x290),puVar7,3);
          iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
          uVar3 = *(uint *)(iVar1 + 0x850);
          uVar5 = uVar3 - 4;
          *(uint *)(iVar1 + 0x850) = uVar5;
          *(uint *)(iVar1 + 0x854) = *(int *)(iVar1 + 0x854) + -1 + (uint)(uVar5 < uVar3);
        }
        goto LAB_ram_02dee714;
      }
      iVar1 = FUN_ram_02e6c11e(puVar7,&DAT_ram_02ea6fb0,4);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 0x290);
        *(undefined4 *)(iVar1 + 0xc0) = 4;
        uVar3 = *(uint *)(param_1 + 0x6b8) | 0x2000000;
        goto LAB_ram_02dee6da;
      }
      if (*(int *)(param_1 + 0x980) + -1 != *(int *)(param_1 + 0x6b4)) goto LAB_ram_02dee714;
      *(undefined4 *)(*(int *)(param_1 + 0x290) + 0xc0) = 5;
      uVar3 = *(uint *)(param_1 + 0x6b8) | 0x800000;
    }
  }
  *(uint *)(param_1 + 0x6b8) = uVar3;
LAB_ram_02dee714:
  iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
  iVar1 = FUN_ram_02dec296(param_1,iVar1,*(undefined4 *)(iVar1 + 0x850),
                           *(undefined4 *)(iVar1 + 0x854));
  if (iVar1 == 1) {
    return 2;
  }
  param_1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
  *(undefined4 *)(param_1 + 0x850) = 0;
  *(undefined4 *)(param_1 + 0x854) = 0;
  return 1;
}
