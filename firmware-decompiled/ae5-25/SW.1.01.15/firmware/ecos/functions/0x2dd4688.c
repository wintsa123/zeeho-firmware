// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d98016、FUN_ram_02ddb76c，使用字符串 "[H264]ERROR: H.264 got NULL sps/pps "，并访问全局量 LAB_ram_02dd477c，根据条件分支处理。
// 名称：FUN_ram_02dd4688
// 地址：0x2dd4688
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd4688(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar7 = *(int *)(param_1 + 0x10);
  iVar10 = *(int *)(*(int *)(iVar7 + 0x2d400) + 0xa5340);
  iVar11 = *(int *)(*(int *)(iVar7 + 0x2d400) + 0xa5344);
  iVar9 = *(int *)(iVar10 + 0x2c);
  *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 0x2d344);
  if (iVar11 == 0) {
    FUN_ram_02e6869e("[H264]ERROR: H.264 got NULL sps/pps\n");
    uVar1 = *(undefined2 *)(*(int *)(iVar7 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar7 + 0x3e) = *(undefined2 *)(*(int *)(iVar7 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar7 + 0x3c) = uVar1;
  }
  else {
    uVar8 = (uint)*(byte *)(iVar10 + 0x38);
    uVar2 = (uint)*(byte *)(iVar10 + 0x39);
    if (*(int *)(iVar10 + 0x30) != 0) {
      uVar8 = (uVar8 & 0x7f) << 1;
      uVar2 = (uVar2 & 0x7f) << 1;
    }
    if ((*(char *)(iVar10 + 0x1c) != '\x02') && (*(char *)(iVar10 + 0x1c) != '\x04')) {
      if (*(char *)(iVar7 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar7 + 0x2d340) >> 4 & 1) == 0) {
          iVar12 = FUN_ram_02d98016(1);
        }
        else {
          iVar12 = _DAT_ram_9c00f004;
        }
      }
      else {
        iVar12 = _DAT_ram_9c00d404;
      }
      *(int *)(iVar9 + 0x18) = iVar12;
      if (iVar12 != 0) {
        uVar4 = 0;
        do {
          uVar3 = FUN_ram_02ddb76c(iVar7);
          iVar12 = iVar9 + uVar4 * 4;
          *(uint *)(iVar12 + 0x1c) = uVar3;
          if (uVar4 < 0x20) {
            if (uVar3 < 2) {
              uVar5 = FUN_ram_02ddb76c(iVar7);
              *(undefined4 *)(iVar12 + 0xa0) = uVar5;
            }
            else {
              if (uVar3 != 2) goto LAB_ram_02dd477c;
              uVar5 = FUN_ram_02ddb76c(iVar7);
              *(undefined4 *)(iVar12 + 0x120) = uVar5;
            }
          }
          else {
LAB_ram_02dd477c:
            if (uVar3 != 3) {
              *(undefined4 *)(iVar9 + uVar4 * 4 + 0x1c) = 3;
              return 1;
            }
          }
          if ((uVar8 * (uVar8 < 0x21) | (uint)(0x20 < uVar8) * 0x21) < uVar4) {
            *(undefined4 *)(iVar9 + uVar4 * 4 + 0x1c) = 3;
            if (uVar3 != 3) {
              return 1;
            }
            break;
          }
          uVar4 = uVar4 + 1 & 0xff;
        } while (uVar3 != 3);
      }
    }
    if (*(char *)(iVar10 + 0x1c) == '\x01') {
      if (*(char *)(iVar7 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar7 + 0x2d340) >> 4 & 1) == 0) {
          iVar12 = FUN_ram_02d98016();
        }
        else {
          iVar12 = _DAT_ram_9c00f004;
        }
      }
      else {
        iVar12 = _DAT_ram_9c00d404;
      }
      *(int *)(iVar9 + 0x1a0) = iVar12;
      if (iVar12 != 0) {
        uVar8 = 0;
        do {
          uVar4 = FUN_ram_02ddb76c(iVar7);
          iVar12 = iVar9 + uVar8 * 4;
          *(uint *)(iVar12 + 0x1a4) = uVar4;
          if (uVar8 < 0x20) {
            if (uVar4 < 2) {
              uVar5 = FUN_ram_02ddb76c(iVar7);
              *(undefined4 *)(iVar12 + 0x228) = uVar5;
            }
            else {
              if (uVar4 != 2) goto LAB_ram_02dd483a;
              uVar5 = FUN_ram_02ddb76c(iVar7);
              *(undefined4 *)(iVar12 + 0x2a8) = uVar5;
            }
          }
          else {
LAB_ram_02dd483a:
            if (uVar4 != 3) {
              *(undefined4 *)(iVar9 + uVar8 * 4 + 0x1a4) = 3;
              return 1;
            }
          }
          if ((uVar2 * (uVar2 < 0x21) | (uint)(0x20 < uVar2) * 0x21) < uVar8) {
            *(undefined4 *)(iVar9 + uVar8 * 4 + 0x1a4) = 3;
            if (uVar4 != 3) {
              return 1;
            }
            break;
          }
          uVar8 = uVar8 + 1 & 0xff;
        } while (uVar4 != 3);
      }
    }
    if (((*(int *)(iVar11 + 0x7cc) == 0) ||
        ((*(char *)(iVar10 + 0x1c) != '\0' && (*(char *)(iVar10 + 0x1c) != '\x03')))) &&
       ((*(char *)(iVar11 + 2000) != '\x01' || (*(char *)(iVar10 + 0x1c) != '\x01')))) {
      if (*(char *)(iVar10 + 0x132c0) == '\0') {
        pcVar6 = FUN_ram_02dd5072;
      }
      else {
        pcVar6 = (code *)&LAB_ram_02dd5c38;
      }
    }
    else {
      pcVar6 = FUN_ram_02dd4c4c;
    }
    *(code **)(iVar7 + 8) = pcVar6;
  }
  return 1;
}
