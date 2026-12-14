// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022e94
// 地址：0x22e94
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00022e94(int param_1,uint *param_2)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar6;
  char *pcVar5;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  iVar8 = *(int *)(param_1 + 0x544);
  uVar12 = 0;
  *(undefined1 *)(iVar8 + 0x5014) = *(undefined1 *)(param_1 + 0x528);
  uVar1 = *(undefined1 *)(param_1 + 0x530);
  *(undefined1 *)(iVar8 + 0x5037) = 0;
  *(undefined2 *)(iVar8 + 0x4ffc) = 0xffff;
  *(undefined1 *)(iVar8 + 0x5015) = uVar1;
  uVar4 = param_2[1];
  *(undefined4 *)(iVar8 + 0x4ff4) = 0;
  uVar3 = 1 - uVar4;
  *(undefined4 *)(iVar8 + 0x5000) = 0;
  if ((int)uVar3 < 1) {
    uVar3 = *param_2;
  }
  else {
    if (uVar3 != 0x20) {
      uVar12 = *param_2 << (uVar3 & 0xff);
    }
    uVar3 = FUN_00099df8(param_2 + 2);
    uVar4 = param_2[1] + 0x20;
    *param_2 = uVar3;
  }
  uVar4 = uVar4 - 1;
  param_2[1] = uVar4;
  uVar10 = 8 - uVar4;
  uVar11 = uVar10;
  if ((int)uVar10 < 1) {
    uVar11 = 0;
  }
  *(uint *)(iVar8 + 0x4fe8) = (uVar3 >> (uVar4 & 0xff) | uVar12) & 1;
  if (0 < (int)uVar10) {
    if (uVar11 == 0x20) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar3 << (uVar11 & 0xff);
    }
    uVar3 = FUN_00099df8(param_2 + 2);
    uVar4 = param_2[1] + 0x20;
    *param_2 = uVar3;
  }
  iVar9 = *(int *)(param_1 + 0x52c);
  uVar4 = uVar4 - 8;
  param_2[1] = uVar4;
  *(uint *)(iVar8 + 0x4fec) = (uVar3 >> (uVar4 & 0xff) | uVar11) & 0xff;
  if (iVar9 == 2) {
    uVar12 = 0xb - uVar4;
    if ((int)uVar12 < 1) {
      uVar7 = 0;
    }
    else {
      if (uVar12 == 0x20) {
        uVar7 = 0;
      }
      else {
        uVar7 = (ushort)(uVar3 << (uVar12 & 0xff));
      }
      uVar3 = FUN_00099df8(param_2 + 2);
      uVar4 = param_2[1] + 0x20;
      *param_2 = uVar3;
    }
    uVar4 = uVar4 - 0xb;
    param_2[1] = uVar4;
    *(ushort *)(iVar8 + 0x4ff0) = (uVar7 | (ushort)(uVar3 >> (uVar4 & 0xff))) & 0x7ff;
  }
  else {
    uVar12 = 9 - uVar4;
    if ((int)uVar12 < 1) {
      uVar7 = 0;
    }
    else {
      if (uVar12 == 0x20) {
        uVar7 = 0;
      }
      else {
        uVar7 = (ushort)(uVar3 << (uVar12 & 0xff));
      }
      uVar3 = FUN_00099df8(param_2 + 2);
      uVar4 = param_2[1] + 0x20;
      *param_2 = uVar3;
    }
    uVar4 = uVar4 - 9;
    param_2[1] = uVar4;
    *(ushort *)(iVar8 + 0x4ff0) = ((ushort)(uVar3 >> (uVar4 & 0xff)) | uVar7) & 0x1ff;
  }
  if (*(byte *)(iVar8 + 0x5014) != 0) {
    iVar9 = 0;
    do {
      if (*(byte *)(iVar8 + 0x5015) != 0) {
        pcVar6 = (char *)(iVar9 + 0x200 + *(int *)(param_1 + 0x540));
        do {
          pcVar5 = pcVar6 + 1;
          if (*pcVar6 == '\r') {
            *(undefined1 *)(iVar8 + 0x5037) = 1;
            break;
          }
          pcVar6 = pcVar5;
        } while ((char *)(*(int *)(param_1 + 0x540) + 0x200 + (uint)*(byte *)(iVar8 + 0x5015) +
                         iVar9) != pcVar5);
      }
      iVar9 = iVar9 + 0x10;
    } while ((uint)*(byte *)(iVar8 + 0x5014) * 0x10 != iVar9);
  }
  if (*(char *)(iVar8 + 0x5037) != '\0') {
    uVar3 = 9 - uVar4;
    if ((int)uVar3 < 1) {
      uVar3 = *param_2;
      uVar12 = 0;
    }
    else {
      if (uVar3 == 0x20) {
        uVar12 = 0;
      }
      else {
        uVar12 = *param_2 << (uVar3 & 0xff);
      }
      uVar3 = FUN_00099df8(param_2 + 2);
      uVar4 = param_2[1] + 0x20;
      *param_2 = uVar3;
    }
    uVar4 = uVar4 - 9;
    param_2[1] = uVar4;
    *(uint *)(iVar8 + 0x4ff4) = (uVar3 >> (uVar4 & 0xff) | uVar12) & 0x1ff;
  }
  uVar3 = 1 - uVar4;
  if ((int)uVar3 < 1) {
    uVar3 = *param_2;
    uVar12 = 0;
  }
  else {
    if (uVar3 == 0x20) {
      uVar12 = 0;
    }
    else {
      uVar12 = *param_2 << (uVar3 & 0xff);
    }
    uVar3 = FUN_00099df8(param_2 + 2);
    uVar4 = param_2[1] + 0x20;
    *param_2 = uVar3;
  }
  uVar4 = uVar4 - 1;
  param_2[1] = uVar4;
  uVar12 = (uVar3 >> (uVar4 & 0xff) | uVar12) & 1;
  *(uint *)(iVar8 + 0x4ff8) = uVar12;
  if (uVar12 != 0) {
    uVar12 = 8 - uVar4;
    if ((int)uVar12 < 1) {
      uVar7 = 0;
    }
    else {
      if (uVar12 == 0x20) {
        uVar7 = 0;
      }
      else {
        uVar7 = (ushort)(uVar3 << (uVar12 & 0xff));
      }
      uVar3 = FUN_00099df8(param_2 + 2);
      uVar4 = param_2[1] + 0x20;
      *param_2 = uVar3;
    }
    param_2[1] = uVar4 - 8;
    *(ushort *)(iVar8 + 0x4ffc) = ((ushort)(uVar3 >> (uVar4 - 8 & 0xff)) | uVar7) & 0xff;
  }
  if (*(char *)(iVar8 + 0x5037) == '\0') {
    *(undefined2 *)(iVar8 + 0x5008) = *(undefined2 *)(iVar8 + 0x4ff0);
    *(undefined2 *)(iVar8 + 0x500a) = *(undefined2 *)(iVar8 + 0x4ff0);
    return;
  }
  uVar3 = param_2[1];
  uVar4 = 9 - uVar3;
  if ((int)uVar4 < 1) {
    uVar4 = *param_2;
    uVar12 = 0;
  }
  else {
    if (uVar4 == 0x20) {
      uVar12 = 0;
    }
    else {
      uVar12 = *param_2 << (uVar4 & 0xff);
    }
    uVar4 = FUN_00099df8(param_2 + 2);
    uVar3 = param_2[1] + 0x20;
    *param_2 = uVar4;
  }
  sVar2 = *(short *)(iVar8 + 0x4ff0) + -9;
  param_2[1] = uVar3 - 9;
  *(uint *)(iVar8 + 0x5000) = (uVar4 >> (uVar3 - 9 & 0xff) | uVar12) & 0x1ff;
  *(short *)(iVar8 + 0x4ff0) = sVar2;
  *(short *)(iVar8 + 0x5008) = sVar2;
  *(short *)(iVar8 + 0x500a) = sVar2;
  return;
}
