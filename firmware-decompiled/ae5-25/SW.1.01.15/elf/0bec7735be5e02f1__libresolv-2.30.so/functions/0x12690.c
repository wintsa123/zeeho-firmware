// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012690
// 地址：0x12690
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00012690(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort **ppuVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;

  ppuVar2 = __ctype_b_loc();
  iVar11 = 0;
  puVar6 = *ppuVar2;
  pbVar9 = (byte *)*param_1;
  while( true ) {
    uVar7 = (uint)*pbVar9;
    uVar1 = puVar6[uVar7];
    if ((uVar1 & 0x800) == 0) break;
    iVar11 = iVar11 * 10 + (uVar7 - 0x30);
    pbVar9 = pbVar9 + 1;
  }
  uVar10 = uVar1 & 0x2000;
  if ((uVar1 & 0x2000) == 0) {
    uVar3 = uVar10;
    uVar5 = uVar10;
  }
  else {
    do {
      pbVar9 = pbVar9 + 1;
      uVar7 = (uint)*pbVar9;
      uVar1 = puVar6[uVar7];
      uVar3 = uVar1 & 0x2000;
    } while ((uVar1 & 0x2000) != 0);
    uVar10 = uVar1 & 0x800;
    if ((uVar1 & 0x800) == 0) {
      uVar3 = uVar10;
      uVar5 = uVar10;
    }
    else {
      do {
        iVar4 = uVar7 - 0x30;
        pbVar9 = pbVar9 + 1;
        uVar7 = (uint)*pbVar9;
        uVar3 = uVar3 * 10 + iVar4;
        iVar4 = (int)(short)(ushort)*pbVar9;
        uVar10 = (uint)puVar6[iVar4];
      } while ((int)(uVar10 << 0x14) < 0);
      while ((int)(uVar10 << 0x12) < 0) {
        pbVar9 = pbVar9 + 1;
        uVar7 = (uint)*pbVar9;
        iVar4 = (int)(short)(ushort)*pbVar9;
        uVar10 = (uint)puVar6[uVar7];
      }
      if ((uVar10 & 0x800) == 0) {
        uVar10 = 0;
        uVar5 = 0;
      }
      else {
        uVar5 = puVar6[iVar4] & 0x800;
        if ((puVar6[iVar4] & 0x800) != 0) {
          uVar5 = 0;
          do {
            iVar4 = uVar7 - 0x30;
            pbVar9 = pbVar9 + 1;
            uVar7 = (uint)*pbVar9;
            uVar5 = uVar5 * 10 + iVar4;
          } while ((int)((uint)puVar6[uVar7] << 0x14) < 0);
        }
        if (uVar7 == 0x2e) {
          uVar7 = (uint)puVar6[pbVar9[1]];
          uVar10 = uVar7 & 0x800;
          if ((puVar6[pbVar9[1]] & 0x800) == 0) {
            pbVar9 = pbVar9 + 1;
          }
          else {
            uVar10 = (pbVar9[1] - 0x30) * 100;
            uVar7 = (uint)puVar6[pbVar9[2]];
            if ((int)(uVar7 << 0x14) < 0) {
              uVar10 = (pbVar9[2] - 0x30) * 10 + uVar10;
              uVar7 = (uint)puVar6[pbVar9[3]];
              if ((int)(uVar7 << 0x14) < 0) {
                pbVar8 = pbVar9 + 4;
                uVar10 = uVar10 + (pbVar9[3] - 0x30);
                pbVar9 = pbVar9 + 4;
                uVar7 = (uint)puVar6[*pbVar8];
              }
              else {
                pbVar9 = pbVar9 + 3;
              }
            }
            else {
              pbVar9 = pbVar9 + 2;
            }
          }
        }
        else {
          uVar10 = 0;
          uVar7 = (uint)puVar6[*pbVar9];
        }
        while (-1 < (int)(uVar7 << 0x12)) {
          pbVar9 = pbVar9 + 1;
          uVar7 = (uint)puVar6[*pbVar9];
        }
        do {
          pbVar9 = pbVar9 + 1;
          uVar7 = (uint)*pbVar9;
        } while ((int)((uint)puVar6[uVar7] << 0x12) < 0);
      }
    }
  }
  switch(uVar7) {
  case 0x45:
  case 0x4e:
  case 0x65:
  case 0x6e:
    iVar11 = ((iVar11 * 0x3c + uVar3) * 0x3c + uVar5) * 1000 + uVar10 + 0x80000000;
    break;
  default:
    iVar11 = 0;
    break;
  case 0x53:
  case 0x57:
  case 0x73:
  case 0x77:
    iVar11 = (-0x80000000 - uVar10) + ((iVar11 * 0x3c + uVar3) * 0x3c + uVar5) * -1000;
  }
  switch(uVar7) {
  case 0x45:
  case 0x57:
  case 0x65:
  case 0x77:
    *param_2 = 2;
    break;
  default:
    *param_2 = 0;
    break;
  case 0x4e:
  case 0x53:
  case 0x6e:
  case 0x73:
    *param_2 = 1;
  }
  pbVar8 = pbVar9 + 1;
  uVar1 = puVar6[pbVar9[1]];
  while (-1 < (int)((uint)uVar1 << 0x12)) {
    pbVar8 = pbVar8 + 1;
    uVar1 = puVar6[*pbVar8];
  }
  do {
    pbVar8 = pbVar8 + 1;
  } while ((int)((uint)puVar6[*pbVar8] << 0x12) < 0);
  *param_1 = (int)pbVar8;
  return iVar11;
}
