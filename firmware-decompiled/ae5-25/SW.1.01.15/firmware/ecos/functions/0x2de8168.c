// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02de8256、LAB_ram_02de8262，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02de8168
// 地址：0x2de8168
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02de8168(byte *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  code *pcVar4;
  int extraout_a1;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1deec) = param_4;
  if (param_3 != 0) {
    iVar7 = 0;
    iVar14 = 0;
    iVar9 = 0;
    iVar15 = 0;
    iVar6 = 0;
    iVar8 = 0;
    iVar10 = 0;
    iVar11 = 0;
    iVar12 = 0;
    iVar13 = 0;
    uVar5 = 0xffffffff;
    uVar16 = 1;
LAB_ram_02de8256:
    if ((int)uVar16 <= (int)(0x200000 / param_2)) {
      pbVar3 = param_1;
LAB_ram_02de8262:
      do {
        if (pbVar3 == param_1 + param_2) goto LAB_ram_02de82f6;
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        uVar5 = (uint)bVar1 + uVar5 * 0x100;
        if ((uVar5 & 0xffffff00) == 0x100) {
          if (uVar5 == 0x1bb) {
            iVar13 = iVar13 + 1;
          }
          else if (uVar5 < 0x1bc) {
            if (uVar5 == 0x101) {
              iVar14 = iVar14 + 1;
            }
            else if (uVar5 < 0x102) {
              if (uVar5 == 0x100) {
                iVar15 = iVar15 + 1;
              }
              else {
LAB_ram_02de82d2:
                if ((uVar5 & 0xf0) == 0xf0) {
                  iVar6 = iVar6 + 1;
                  goto LAB_ram_02de8262;
                }
              }
            }
            else if (uVar5 == 0x1b3) {
              iVar9 = iVar9 + 1;
            }
            else {
              if (uVar5 != 0x1ba) goto LAB_ram_02de82d2;
              iVar12 = iVar12 + 1;
            }
          }
          else {
            if (uVar5 != 0x1bd) {
              if ((uVar5 < 0x1bd) || (uVar5 < 0x1c0)) {
                iVar6 = iVar6 + 1;
              }
              goto LAB_ram_02de82d2;
            }
            iVar11 = iVar11 + 1;
            iVar6 = iVar6 + 1;
          }
          if ((uVar5 & 0xf0) == 0xe0) {
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + 1;
            iVar10 = iVar10 + 1;
          }
          else if ((uVar5 & 0xe0) == 0xc0) {
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + 1;
            iVar8 = iVar8 + 1;
          }
        }
      } while( true );
    }
    goto LAB_ram_02de8394;
  }
  pbVar3 = param_1 + param_2;
  uVar5 = 0xffffffff;
  iVar6 = 0;
  iVar7 = 0;
  iVar8 = 0;
  iVar9 = 0;
  iVar10 = 0;
  iVar11 = 0;
  iVar12 = 0;
  iVar13 = 0;
  iVar14 = 0;
  iVar15 = 0;
LAB_ram_02de819a:
  do {
    if (param_1 == pbVar3) goto LAB_ram_02de8394;
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar5 = (uint)bVar1 + uVar5 * 0x100;
    if ((uVar5 & 0xffffff00) == 0x100) {
      if (uVar5 == 0x1bb) {
        iVar13 = iVar13 + 1;
      }
      else if (uVar5 < 0x1bc) {
        if (uVar5 == 0x101) {
          iVar14 = iVar14 + 1;
        }
        else if (uVar5 < 0x102) {
          if (uVar5 == 0x100) {
            iVar15 = iVar15 + 1;
          }
          else {
LAB_ram_02de8206:
            if ((uVar5 & 0xf0) == 0xf0) {
              iVar6 = iVar6 + 1;
              goto LAB_ram_02de819a;
            }
          }
        }
        else if (uVar5 == 0x1b3) {
          iVar9 = iVar9 + 1;
        }
        else {
          if (uVar5 != 0x1ba) goto LAB_ram_02de8206;
          iVar12 = iVar12 + 1;
        }
      }
      else {
        if (uVar5 != 0x1bd) {
          if ((uVar5 < 0x1bd) || (uVar5 < 0x1c0)) {
            iVar6 = iVar6 + 1;
          }
          goto LAB_ram_02de8206;
        }
        iVar11 = iVar11 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((uVar5 & 0xf0) == 0xe0) {
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 1;
        iVar10 = iVar10 + 1;
      }
      else if ((uVar5 & 0xe0) == 0xc0) {
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 1;
      }
    }
  } while( true );
LAB_ram_02de82f6:
  if ((uVar16 == 0x200000 / param_2) &&
     (pcVar4 = *(code **)(*(int *)(unaff_gp + -0x1deec) + 4), (*pcVar4)(param_5,pcVar4,0,0,0),
     extraout_a1 < 0)) {
    return 0;
  }
  iVar2 = (*(code *)**(undefined4 **)(unaff_gp + -0x1deec))
                    (param_5,param_1,param_2,(code *)**(undefined4 **)(unaff_gp + -0x1deec));
  if (iVar2 < 1) {
    return 0;
  }
  uVar16 = uVar16 + 1;
  goto LAB_ram_02de8256;
LAB_ram_02de8394:
  if ((iVar10 == 0) && (iVar8 == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0x19;
  }
  if (((((iVar12 != 0) && (iVar15 != 0)) && (iVar9 != 0)) &&
      ((iVar10 != 0 && (iVar6 * 5 <= iVar7 * 10)))) && (iVar9 <= iVar15)) {
    uVar5 = 0x32;
  }
  if ((iVar13 == 0) || (iVar12 * 10 < iVar13 * 9)) {
    if ((iVar11 != 0) || (iVar10 != 0)) goto LAB_ram_02de83f8;
LAB_ram_02de83ec:
    if (iVar8 != 0) goto LAB_ram_02de83f8;
  }
  else {
    if (iVar10 == 0) {
      uVar5 = 0x19;
      if (iVar11 == 0) goto LAB_ram_02de83ec;
    }
    else {
      uVar5 = 0x32;
    }
LAB_ram_02de83f8:
    if ((iVar11 + iVar10 + iVar8) * 9 <= iVar12 * 10) {
      if ((iVar15 == 0) || (iVar9 == 0)) {
        uVar5 = 0x19;
      }
      else {
        uVar5 = 0x32;
      }
    }
  }
  if (((((iVar10 != 0) == (iVar8 != 0)) || (iVar8 + iVar10 < 2)) || (iVar13 != 0)) ||
     ((iVar12 != 0 || (param_2 < 0x801)))) {
    if (iVar9 == 0) goto LAB_ram_02de848c;
  }
  else if (iVar10 == 0) {
    if (iVar9 == 0) {
      return 0;
    }
    uVar5 = 0;
  }
  else {
    if (iVar9 == 0) goto LAB_ram_02de848c;
    if (param_3 == 0) {
      uVar5 = 0x19;
    }
    else {
      uVar5 = 0x32;
    }
  }
  if (((iVar9 * 9 <= iVar15 * 10) && (iVar15 * 9 <= iVar14 * 10)) && ((iVar12 == 0 && (iVar7 == 0)))
     ) {
    if (uVar5 < 0x32) {
      return 0x32;
    }
    return uVar5;
  }
LAB_ram_02de848c:
  if (uVar5 == 0) {
    return 0;
  }
  return uVar5;
}
