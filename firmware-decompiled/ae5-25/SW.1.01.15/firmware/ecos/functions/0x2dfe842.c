// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02d1b5be，使用字符串 "Allocate avi movi segment fail "，并访问全局量 LAB_ram_02dfe900，根据条件分支处理。
// 名称：FUN_ram_02dfe842
// 地址：0x2dfe842
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfe842(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;

  puVar8 = *(uint **)(param_1 + 0xa60);
  puVar7 = *(uint **)(param_1 + 0xa50);
  if (puVar8 == (uint *)0x0) {
    return 1;
  }
  for (uVar9 = 0; uVar9 < *(uint *)(param_1 + 0xa3c); uVar9 = uVar9 + 1 & 0xff) {
    for (; puVar8 != (uint *)0x0; puVar8 = (uint *)puVar8[4]) {
      uVar5 = *puVar7;
      uVar6 = puVar8[3];
      uVar4 = puVar7[1];
      if ((uVar4 <= uVar6) && ((uVar4 != uVar6 || (uVar5 <= puVar8[2])))) {
        uVar1 = puVar7[2];
        if ((*puVar8 == uVar5) && (puVar8[1] == uVar4)) {
          uVar5 = uVar5 + uVar1;
          *puVar8 = uVar5;
          puVar8[1] = (uVar5 < uVar1) + uVar4;
        }
        else {
          uVar1 = puVar7[2] + uVar5;
          if ((puVar8[2] == uVar1) && (uVar6 == (uVar1 < uVar5) + uVar4)) {
            puVar8[2] = uVar5;
            puVar8[3] = uVar4;
          }
          else {
            puVar2 = (uint *)FUN_ram_02d1b476(0x18);
            if (puVar2 == (uint *)0x0) {
LAB_ram_02dfe900:
              FUN_ram_02e6869e("Allocate avi movi segment fail\n\n");
              return 1;
            }
            uVar5 = *puVar7;
            uVar10 = puVar8[3];
            uVar4 = puVar7[1];
            uVar6 = puVar7[2];
            puVar2[2] = puVar8[2];
            uVar1 = uVar6 + uVar5;
            puVar2[1] = (uVar1 < uVar6) + uVar4;
            uVar6 = puVar8[4];
            *puVar2 = uVar1;
            puVar2[3] = uVar10;
            puVar2[4] = uVar6;
            puVar8[2] = uVar5;
            puVar8[3] = uVar4;
            puVar8[4] = (uint)puVar2;
          }
        }
        break;
      }
    }
    puVar7 = puVar7 + 4;
  }
  for (iVar3 = *(int *)(param_1 + 0xa60); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
  }
  for (uVar9 = 0; puVar7 = *(uint **)(param_1 + 0xa60), uVar9 < *(uint *)(param_1 + 0x5c);
      uVar9 = uVar9 + 1 & 0xff) {
    iVar3 = param_1 + uVar9 * 0x24;
    puVar8 = *(uint **)(iVar3 + 0x930);
    for (uVar5 = 0; uVar5 < *(uint *)(iVar3 + 0x91c); uVar5 = uVar5 + 1 & 0xff) {
      for (; puVar7 != (uint *)0x0; puVar7 = (uint *)puVar7[4]) {
        uVar4 = *puVar8;
        uVar6 = puVar8[1];
        uVar1 = puVar7[3];
        if ((uVar6 <= uVar1) && ((uVar6 != uVar1 || (uVar4 <= puVar7[2])))) {
          uVar10 = puVar8[2];
          if ((*puVar7 == uVar4) && (puVar7[1] == uVar6)) {
            uVar4 = uVar4 + uVar10;
            *puVar7 = uVar4;
            puVar7[1] = (uVar4 < uVar10) + uVar6;
          }
          else {
            uVar10 = puVar8[2] + uVar4;
            if ((puVar7[2] == uVar10) && (uVar1 == (uVar10 < uVar4) + uVar6)) {
              puVar7[2] = uVar4 - 1;
              puVar7[3] = (uVar6 - 1) + (uint)(uVar4 - 1 < uVar4);
            }
            else {
              puVar2 = (uint *)FUN_ram_02d1b476(0x18);
              if (puVar2 == (uint *)0x0) goto LAB_ram_02dfe900;
              uVar4 = *puVar8;
              uVar6 = puVar8[1];
              uVar10 = puVar8[2] + uVar4;
              puVar2[1] = (uVar10 < puVar8[2]) + uVar6;
              uVar1 = puVar7[2];
              *puVar2 = uVar10;
              uVar10 = puVar7[3];
              puVar2[2] = uVar1;
              puVar2[4] = puVar7[4];
              puVar2[3] = uVar10;
              puVar7[2] = uVar4 - 1;
              puVar7[3] = (uVar6 - 1) + (uint)(uVar4 - 1 < uVar4);
              puVar7[4] = (uint)puVar2;
            }
          }
          break;
        }
      }
      puVar8 = puVar8 + 4;
    }
  }
  puVar8 = (uint *)0x0;
  do {
    if (puVar7 == (uint *)0x0) {
      for (iVar3 = *(int *)(param_1 + 0xa60); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
      }
      *(int *)(param_1 + 0xa64) = *(int *)(param_1 + 0xa60);
      return 0;
    }
    puVar2 = puVar7;
    if ((*puVar7 == puVar7[2]) && (puVar7[1] == puVar7[3])) {
      puVar2 = puVar8;
      if (puVar7 != *(uint **)(param_1 + 0xa60)) {
        puVar8[4] = puVar7[4];
        FUN_ram_02d1b5be();
        goto LAB_ram_02dfeb22;
      }
      *(uint *)(param_1 + 0xa60) = puVar7[4];
      FUN_ram_02d1b5be();
      puVar7 = *(uint **)(param_1 + 0xa60);
    }
    else {
LAB_ram_02dfeb22:
      puVar7 = (uint *)puVar2[4];
    }
    puVar8 = puVar2;
  } while( true );
}
