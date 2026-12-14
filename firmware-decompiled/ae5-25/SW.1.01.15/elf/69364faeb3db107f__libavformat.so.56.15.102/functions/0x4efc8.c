// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、memcmp，使用字符串 "matroska"，并访问全局量 LAB_0004f028，根据条件分支处理。
// 名称：FUN_0004efc8
// 地址：0x4efc8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004efc8(int param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  int local_3c;

  piVar11 = *(int **)(param_1 + 4);
  if (*piVar11 != -0x5c20bae6) {
    return 0;
  }
  uVar4 = (uint)*(byte *)(piVar11 + 1);
  if ((int)(uVar4 << 0x18) < 0) {
    uVar4 = uVar4 & 0x7f;
    uVar9 = 0;
    local_3c = 1;
    goto LAB_0004f028;
  }
  if ((int)(uVar4 << 0x19) < 0) {
    uVar4 = uVar4 & 0x3f;
    bVar2 = *(byte *)((int)piVar11 + 5);
    local_3c = 2;
  }
  else {
    if (-1 < (int)(uVar4 << 0x1a)) {
      if ((int)(uVar4 << 0x1b) < 0) {
        uVar4 = uVar4 & 0xf;
        uVar7 = (uint)*(byte *)((int)piVar11 + 5);
        local_3c = 4;
LAB_0004f218:
        uVar7 = uVar4 << 8 | uVar7;
      }
      else {
        if ((int)(uVar4 << 0x1c) < 0) {
          uVar4 = uVar4 & 7;
          uVar7 = (uint)*(byte *)((int)piVar11 + 5);
          local_3c = 5;
          goto LAB_0004f218;
        }
        if ((int)(uVar4 << 0x1d) < 0) {
          uVar4 = uVar4 & 3;
          uVar7 = (uint)*(byte *)((int)piVar11 + 5);
          local_3c = 6;
          goto LAB_0004f218;
        }
        if ((int)(uVar4 << 0x1e) < 0) {
          uVar4 = uVar4 & 1;
          uVar7 = (uint)*(byte *)((int)piVar11 + 5);
          local_3c = 7;
          goto LAB_0004f218;
        }
        if ((*(byte *)(piVar11 + 1) & 1) == 0) {
          return 0;
        }
        uVar7 = (uint)*(byte *)((int)piVar11 + 5);
        local_3c = 8;
      }
      uVar9 = 0;
      uVar4 = ((uint)*(byte *)((int)piVar11 + 6) | uVar7 << 8) << 8 |
              (uint)*(byte *)((int)piVar11 + 7);
      if (local_3c != 4) {
        uVar9 = uVar7 >> 8;
        uVar4 = uVar4 << 8 | (uint)*(byte *)(piVar11 + 2);
        if (local_3c != 5) {
          uVar9 = uVar9 << 8 | (uVar7 << 8 & 0xffff) >> 8;
          uVar4 = uVar4 << 8 | (uint)*(byte *)((int)piVar11 + 9);
          if (local_3c != 6) {
            uVar9 = uVar9 << 8 | (uint)*(byte *)((int)piVar11 + 6);
            uVar4 = uVar4 << 8 | (uint)*(byte *)((int)piVar11 + 10);
            if (local_3c == 8) {
              uVar9 = uVar9 << 8 | (uint)*(byte *)((int)piVar11 + 7);
              uVar4 = uVar4 << 8 | (uint)*(byte *)((int)piVar11 + 0xb);
            }
            else {
              local_3c = 7;
            }
          }
        }
      }
      goto LAB_0004f028;
    }
    local_3c = 3;
    uVar4 = (uVar4 & 0x1f) << 8 | (uint)*(byte *)((int)piVar11 + 5);
    bVar2 = *(byte *)((int)piVar11 + 6);
  }
  uVar9 = 0;
  uVar4 = (uint)bVar2 | uVar4 << 8;
LAB_0004f028:
  uVar6 = local_3c + 4;
  uVar10 = uVar6 + uVar4;
  uVar8 = 0;
  uVar7 = (int)*(uint *)(param_1 + 8) >> 0x1f;
  uVar1 = uVar9 + CARRY4(uVar6,uVar4);
  bVar12 = uVar1 <= uVar7;
  if (uVar7 == uVar1) {
    bVar12 = uVar10 <= *(uint *)(param_1 + 8);
  }
  if (!bVar12) {
    return 0;
  }
  if (uVar9 == 0 && uVar4 < 8) {
    if (uVar9 == 0 && uVar4 < 4) {
      return 0x32;
    }
  }
  else {
    uVar4 = (uVar1 - 1) + (uint)(7 < uVar10);
    if (uVar4 != 0 || uVar6 <= uVar10 - 8) {
      uVar9 = uVar6;
      uVar7 = uVar8;
      do {
        iVar3 = uVar9 + ((local_3c + 4) - uVar6);
        bVar12 = 0xfffffffe < uVar9;
        uVar9 = uVar9 + 1;
        uVar7 = uVar7 + bVar12;
        iVar3 = memcmp((void *)((int)piVar11 + iVar3),"matroska",8);
        if (iVar3 == 0) {
          return 100;
        }
        bVar12 = uVar7 <= uVar4;
        if (uVar4 == uVar7) {
          bVar12 = uVar9 <= uVar10 - 8;
        }
      } while (bVar12);
    }
  }
  uVar4 = (uVar1 - 1) + (uint)(3 < uVar10);
  if (uVar4 != 0 || uVar6 <= uVar10 - 4) {
    iVar3 = (local_3c + 4) - uVar6;
    do {
      pcVar5 = (char *)((int)piVar11 + uVar6 + iVar3);
      if ((((*pcVar5 == 'w') && (pcVar5[1] == 'e')) && (pcVar5[2] == 'b')) && (pcVar5[3] == 'm')) {
        return 100;
      }
      bVar12 = 0xfffffffe < uVar6;
      uVar6 = uVar6 + 1;
      uVar8 = uVar8 + bVar12;
      bVar12 = uVar8 <= uVar4;
      if (uVar4 == uVar8) {
        bVar12 = uVar6 <= uVar10 - 4;
      }
    } while (bVar12);
  }
  return 0x32;
}
