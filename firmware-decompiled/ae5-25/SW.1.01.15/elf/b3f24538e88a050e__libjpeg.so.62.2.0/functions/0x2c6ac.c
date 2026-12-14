// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bed0、FUN_0002c410、SUB168、jpeg_alloc_quant_table、FUN_0002c2a4，操作全局量 LAB_0002c770、LAB_0002c6c4，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0002c6ac
// 地址：0x2c6ac
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c6ac(int *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 uVar3;
  byte bVar4;
  undefined1 uVar5;
  ushort uVar6;
  ushort uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  uint *puVar18;
  uint *puVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  uint uVar22;
  ushort *puVar23;
  uint uVar24;
  ushort *puVar25;
  int *piVar26;
  int *local_38;
  int local_2c;

  uVar16 = param_1[0x68];
  if (uVar16 == 0) goto LAB_0002c770;
LAB_0002c6c4:
  if (uVar16 == 1) goto switchD_0002c6da_caseD_d0;
  do {
    switch(uVar16) {
    case 0xc0:
    case 0xc1:
      iVar10 = FUN_0002bed0(param_1,0);
      break;
    case 0xc2:
      iVar10 = FUN_0002bed0(param_1,1,0);
      break;
    case 0xc3:
    case 0xc5:
    case 0xc6:
    case 199:
    case 200:
    case 0xcb:
    case 0xcd:
    case 0xce:
    case 0xcf:
      puVar14 = (undefined4 *)*param_1;
      uVar8 = 0x3c;
      goto LAB_0002ca3a;
    case 0xc4:
      iVar10 = FUN_0002c410(param_1);
      break;
    case 0xc9:
      iVar10 = FUN_0002bed0(param_1,0,1);
      break;
    case 0xca:
      iVar10 = FUN_0002bed0(param_1,1);
      break;
    case 0xcc:
      puVar14 = (undefined4 *)param_1[6];
      iVar10 = puVar14[1];
      if (iVar10 == 0) {
        iVar10 = (*(code *)puVar14[3])(param_1);
        if (iVar10 == 0) {
          return 0;
        }
        puVar21 = (undefined1 *)*puVar14;
        iVar10 = puVar14[1];
      }
      else {
        puVar21 = (undefined1 *)*puVar14;
      }
      uVar3 = *puVar21;
      iVar10 = iVar10 + -1;
      if (iVar10 == 0) {
        iVar10 = (*(code *)puVar14[3])(param_1);
        if (iVar10 == 0) {
          return 0;
        }
        puVar21 = (undefined1 *)*puVar14;
        iVar10 = puVar14[1];
      }
      else {
        puVar21 = puVar21 + 1;
      }
      pbVar20 = puVar21 + 1;
      iVar10 = iVar10 + -1;
      uVar16 = (uint)CONCAT11(uVar3,*puVar21);
      iVar12 = uVar16 - 2;
      if (iVar12 < 1) {
        iVar13 = iVar12;
      }
      else {
        iVar13 = (uVar16 - 4) - (uVar16 - 3 & 0xfffffffe);
        do {
          if (iVar10 == 0) {
            iVar10 = (*(code *)puVar14[3])(param_1);
            if (iVar10 == 0) {
              return 0;
            }
            pbVar20 = (byte *)*puVar14;
            iVar10 = puVar14[1];
          }
          iVar10 = iVar10 + -1;
          uVar16 = (uint)*pbVar20;
          if (iVar10 == 0) {
            iVar10 = (*(code *)puVar14[3])(param_1);
            if (iVar10 == 0) {
              return 0;
            }
            pbVar17 = (byte *)*puVar14;
            iVar10 = puVar14[1];
          }
          else {
            pbVar17 = pbVar20 + 1;
          }
          iVar15 = *param_1;
          pbVar20 = pbVar17 + 1;
          bVar4 = *pbVar17;
          uVar24 = (uint)bVar4;
          iVar10 = iVar10 + -1;
          *(undefined4 *)(iVar15 + 0x14) = 0x4f;
          iVar12 = iVar12 + -2;
          *(uint *)(iVar15 + 0x18) = uVar16;
          *(uint *)(iVar15 + 0x1c) = uVar24;
          (**(code **)(iVar15 + 4))(param_1,1);
          if (0x1f < uVar16) {
            puVar11 = (undefined4 *)*param_1;
            puVar11[5] = 0x1c;
            puVar11[6] = uVar16;
            (*(code *)*puVar11)(param_1);
          }
          if (uVar16 < 0x10) {
            *(char *)((int)param_1 + uVar16 + 0xe4) = (char)(uVar24 & 0xf);
            *(byte *)((int)param_1 + uVar16 + 0xf4) = bVar4 >> 4;
            if ((uint)(bVar4 >> 4) < (uVar24 & 0xf)) {
              puVar11 = (undefined4 *)*param_1;
              puVar11[5] = 0x1d;
              puVar11[6] = uVar24;
              (*(code *)*puVar11)(param_1);
            }
          }
          else {
            *(byte *)((int)param_1 + uVar16 + 0xf4) = bVar4;
          }
        } while (iVar12 != iVar13);
      }
      if (iVar13 != 0) {
        puVar11 = (undefined4 *)*param_1;
        puVar11[5] = 0xb;
        (*(code *)*puVar11)(param_1);
      }
      *puVar14 = pbVar20;
      puVar14[1] = iVar10;
      goto LAB_0002c76a;
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd6:
    case 0xd7:
      goto switchD_0002c6da_caseD_d0;
    case 0xd8:
      iVar10 = *param_1;
      *(undefined4 *)(iVar10 + 0x14) = 0x66;
      (**(code **)(iVar10 + 4))(param_1,1);
      iVar10 = param_1[0x6e];
      if (*(int *)(iVar10 + 0xc) != 0) {
        puVar14 = (undefined4 *)*param_1;
        puVar14[5] = 0x3d;
        (*(code *)*puVar14)(param_1);
        iVar10 = param_1[0x6e];
      }
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0x101010101010101;
      auVar1 = auVar1 << 0x40 | auVar1;
      auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar2._0_8_ = 0x505050505050505;
      auVar2 = auVar2 << 0x40 | auVar2;
      param_1[10] = 0;
      param_1[0x4b] = 0;
      param_1[0x39] = 0;
      param_1[0x3a] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_1[0x3b] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_1[0x3c] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      param_1[0x3d] = *(int *)auVar1;
      param_1[0x3e] = *(int *)(auVar1 + (undefined1  [16])0x4);
      param_1[0x3f] = *(int *)(auVar1 + (undefined1  [16])0x8);
      param_1[0x40] = *(int *)(auVar1 + (undefined1  [16])0xc);
      param_1[0x41] = *(int *)auVar2;
      param_1[0x42] = *(int *)(auVar2 + (undefined1  [16])0x4);
      param_1[0x43] = *(int *)(auVar2 + (undefined1  [16])0x8);
      param_1[0x44] = *(int *)(auVar2 + (undefined1  [16])0xc);
      param_1[0x45] = 0;
      param_1[0x46] = 0;
      *(undefined1 *)((int)param_1 + 0x11e) = 0;
      param_1[0x49] = 0;
      *(undefined1 *)(param_1 + 0x4a) = 0;
      *(undefined2 *)(param_1 + 0x47) = 0x101;
      param_1[0x48] = 0x10001;
      *(undefined4 *)(iVar10 + 0xc) = 1;
      goto LAB_0002c76a;
    case 0xd9:
      iVar10 = *param_1;
      *(undefined4 *)(iVar10 + 0x14) = 0x55;
      (**(code **)(iVar10 + 4))(param_1,1);
      param_1[0x68] = 0;
      return 2;
    case 0xda:
      puVar14 = (undefined4 *)param_1[6];
      puVar21 = (undefined1 *)*puVar14;
      iVar10 = puVar14[1];
      if (*(int *)(param_1[0x6e] + 0x10) == 0) {
        puVar11 = (undefined4 *)*param_1;
        puVar11[5] = 0x3e;
        (*(code *)*puVar11)(param_1);
      }
      if (iVar10 == 0) {
        iVar10 = (*(code *)puVar14[3])(param_1);
        if (iVar10 == 0) {
          return 0;
        }
        puVar21 = (undefined1 *)*puVar14;
        iVar10 = puVar14[1];
      }
      uVar3 = *puVar21;
      iVar10 = iVar10 + -1;
      if (iVar10 == 0) {
        iVar10 = (*(code *)puVar14[3])(param_1);
        if (iVar10 == 0) {
          return 0;
        }
        pbVar20 = (byte *)*puVar14;
        iVar10 = puVar14[1];
      }
      else {
        pbVar20 = puVar21 + 1;
      }
      bVar4 = *pbVar20;
      iVar10 = iVar10 + -1;
      if (iVar10 != 0) {
        pbVar20 = pbVar20 + 1;
      }
      if (iVar10 == 0) {
        iVar10 = (*(code *)puVar14[3])(param_1);
        if (iVar10 == 0) {
          return 0;
        }
        pbVar20 = (byte *)*puVar14;
        iVar10 = puVar14[1];
      }
      pbVar17 = pbVar20 + 1;
      uVar16 = (uint)*pbVar20;
      iVar10 = iVar10 + -1;
      iVar12 = *param_1;
      *(undefined4 *)(iVar12 + 0x14) = 0x67;
      *(uint *)(iVar12 + 0x18) = uVar16;
      (**(code **)(iVar12 + 4))(param_1,1);
      if (((uint)CONCAT11(uVar3,bVar4) != (uVar16 + 3) * 2) || (3 < uVar16 - 1)) {
        puVar11 = (undefined4 *)*param_1;
        puVar11[5] = 0xb;
        (*(code *)*puVar11)(param_1);
      }
      param_1[0x52] = uVar16;
      param_1[0x53] = 0;
      param_1[0x54] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_1[0x55] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_1[0x56] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      if (uVar16 == 0) goto LAB_0002cdb8;
      uVar24 = 0;
      local_38 = param_1 + 0x53;
      goto LAB_0002cc94;
    case 0xdb:
      puVar14 = (undefined4 *)param_1[6];
      iVar10 = puVar14[1];
      if (iVar10 == 0) {
        iVar10 = (*(code *)puVar14[3])(param_1);
        if (iVar10 == 0) {
          return 0;
        }
        puVar21 = (undefined1 *)*puVar14;
        iVar10 = puVar14[1];
      }
      else {
        puVar21 = (undefined1 *)*puVar14;
      }
      uVar3 = *puVar21;
      iVar10 = iVar10 + -1;
      if (iVar10 == 0) {
        iVar10 = (*(code *)puVar14[3])(param_1);
        if (iVar10 == 0) {
          return 0;
        }
        puVar21 = (undefined1 *)*puVar14;
        iVar10 = puVar14[1];
      }
      else {
        puVar21 = puVar21 + 1;
      }
      pbVar20 = puVar21 + 1;
      iVar10 = iVar10 + -1;
      local_2c = CONCAT11(uVar3,*puVar21) - 2;
      while (0 < local_2c) {
        pbVar17 = pbVar20;
        if (iVar10 == 0) {
          iVar10 = (*(code *)puVar14[3])(param_1);
          if (iVar10 == 0) {
            return 0;
          }
          pbVar17 = (byte *)*puVar14;
          iVar10 = puVar14[1];
        }
        pbVar20 = pbVar17 + 1;
        bVar4 = *pbVar17;
        iVar13 = *param_1;
        uVar16 = bVar4 & 0xf;
        iVar10 = iVar10 + -1;
        *(undefined4 *)(iVar13 + 0x14) = 0x51;
        iVar12 = (int)(uint)bVar4 >> 4;
        *(uint *)(iVar13 + 0x18) = uVar16;
        *(int *)(iVar13 + 0x1c) = iVar12;
        (**(code **)(iVar13 + 4))(param_1,1);
        if ((bVar4 & 0xc) != 0) {
          puVar11 = (undefined4 *)*param_1;
          puVar11[5] = 0x1f;
          puVar11[6] = uVar16;
          (*(code *)*puVar11)(param_1);
        }
        puVar23 = (ushort *)param_1[uVar16 + 0x29];
        if (puVar23 == (ushort *)0x0) {
          puVar23 = (ushort *)jpeg_alloc_quant_table(param_1);
          param_1[uVar16 + 0x29] = (int)puVar23;
        }
        piVar26 = (int *)&DAT_00046960;
        do {
          if (iVar12 == 0) {
            if (iVar10 == 0) {
              iVar10 = (*(code *)puVar14[3])(param_1);
              if (iVar10 == 0) {
                return 0;
              }
              pbVar20 = (byte *)*puVar14;
              iVar10 = puVar14[1];
            }
            uVar7 = (ushort)*pbVar20;
          }
          else {
            if (iVar10 == 0) {
              iVar10 = (*(code *)puVar14[3])(param_1);
              if (iVar10 == 0) {
                return 0;
              }
              pbVar20 = (byte *)*puVar14;
              iVar10 = puVar14[1];
            }
            bVar4 = *pbVar20;
            iVar10 = iVar10 + -1;
            if (iVar10 == 0) {
              iVar10 = (*(code *)puVar14[3])(param_1);
              if (iVar10 == 0) {
                return 0;
              }
              pbVar20 = (byte *)*puVar14;
              iVar10 = puVar14[1];
            }
            else {
              pbVar20 = pbVar20 + 1;
            }
            uVar7 = CONCAT11(bVar4,*pbVar20);
          }
          iVar10 = iVar10 + -1;
          pbVar20 = pbVar20 + 1;
          piVar26 = piVar26 + 1;
          puVar23[*piVar26] = uVar7;
        } while (piVar26 != (int *)(jpeg_natural_order + 0xfc));
        iVar13 = *param_1;
        if (1 < *(int *)(iVar13 + 0x68)) {
          puVar25 = puVar23;
          while( true ) {
            uVar7 = puVar25[1];
            uVar6 = puVar25[2];
            *(uint *)(iVar13 + 0x18) = (uint)*puVar25;
            *(uint *)(iVar13 + 0x1c) = (uint)uVar7;
            uVar7 = puVar25[3];
            *(uint *)(iVar13 + 0x20) = (uint)uVar6;
            uVar6 = puVar25[4];
            *(uint *)(iVar13 + 0x24) = (uint)uVar7;
            uVar7 = puVar25[5];
            *(uint *)(iVar13 + 0x28) = (uint)uVar6;
            uVar6 = puVar25[6];
            *(uint *)(iVar13 + 0x2c) = (uint)uVar7;
            uVar7 = puVar25[7];
            *(uint *)(iVar13 + 0x30) = (uint)uVar6;
            *(undefined4 *)(iVar13 + 0x14) = 0x5d;
            *(uint *)(iVar13 + 0x34) = (uint)uVar7;
            (**(code **)(iVar13 + 4))(param_1,2);
            if (puVar23 + 0x40 == puVar25 + 8) break;
            iVar13 = *param_1;
            puVar25 = puVar25 + 8;
          }
        }
        if (iVar12 == 0) {
          local_2c = local_2c + -0x41;
        }
        else {
          local_2c = local_2c + -0x81;
        }
      }
      if (local_2c != 0) {
        puVar11 = (undefined4 *)*param_1;
        puVar11[5] = 0xb;
        (*(code *)*puVar11)(param_1);
      }
      *puVar14 = pbVar20;
      puVar14[1] = iVar10;
      goto LAB_0002c76a;
    case 0xdc:
      iVar10 = FUN_0002c2a4(param_1);
      break;
    case 0xdd:
      puVar14 = (undefined4 *)param_1[6];
      iVar10 = puVar14[1];
      if (iVar10 == 0) {
        iVar10 = (*(code *)puVar14[3])(param_1);
        if (iVar10 == 0) {
          return 0;
        }
        puVar21 = (undefined1 *)*puVar14;
        iVar10 = puVar14[1];
      }
      else {
        puVar21 = (undefined1 *)*puVar14;
      }
      uVar3 = *puVar21;
      iVar10 = iVar10 + -1;
      if (iVar10 == 0) {
        iVar10 = (*(code *)puVar14[3])(param_1);
        if (iVar10 == 0) {
          return 0;
        }
        puVar21 = (undefined1 *)*puVar14;
        iVar10 = puVar14[1];
      }
      else {
        puVar21 = puVar21 + 1;
      }
      iVar10 = iVar10 + -1;
      if (CONCAT11(uVar3,*puVar21) != 4) {
        puVar11 = (undefined4 *)*param_1;
        puVar11[5] = 0xb;
        (*(code *)*puVar11)(param_1);
      }
      puVar21 = puVar21 + 1;
      if (iVar10 == 0) {
        iVar10 = (*(code *)puVar14[3])(param_1);
        if (iVar10 == 0) {
          return 0;
        }
        puVar21 = (undefined1 *)*puVar14;
        iVar10 = puVar14[1];
      }
      uVar3 = *puVar21;
      iVar10 = iVar10 + -1;
      if (iVar10 == 0) {
        iVar10 = (*(code *)puVar14[3])(param_1);
        if (iVar10 == 0) {
          return 0;
        }
        puVar21 = (undefined1 *)*puVar14;
        iVar10 = puVar14[1];
      }
      else {
        puVar21 = puVar21 + 1;
      }
      iVar12 = *param_1;
      uVar5 = *puVar21;
      *(undefined4 *)(iVar12 + 0x14) = 0x52;
      *(uint *)(iVar12 + 0x18) = (uint)CONCAT11(uVar3,uVar5);
      (**(code **)(iVar12 + 4))(param_1,1);
      param_1[0x45] = (uint)CONCAT11(uVar3,uVar5);
      *puVar14 = puVar21 + 1;
      puVar14[1] = iVar10 + -1;
      goto LAB_0002c76a;
    default:
      puVar14 = (undefined4 *)*param_1;
      uVar8 = 0x44;
LAB_0002ca3a:
      puVar14[5] = uVar8;
      puVar14[6] = uVar16;
      (*(code *)*puVar14)(param_1);
      goto LAB_0002c76a;
    case 0xe0:
    case 0xe1:
    case 0xe2:
    case 0xe3:
    case 0xe4:
    case 0xe5:
    case 0xe6:
    case 0xe7:
    case 0xe8:
    case 0xe9:
    case 0xea:
    case 0xeb:
    case 0xec:
    case 0xed:
    case 0xee:
    case 0xef:
      iVar10 = (**(code **)(param_1[0x6e] + (uVar16 - 0xd8) * 4))(param_1);
      break;
    case 0xfe:
      iVar10 = (**(code **)(param_1[0x6e] + 0x1c))(param_1);
    }
    if (iVar10 == 0) {
      return 0;
    }
LAB_0002c76a:
    while( true ) {
      param_1[0x68] = 0;
LAB_0002c770:
      if (*(int *)(param_1[0x6e] + 0xc) != 0) {
        iVar10 = FUN_0002c328(param_1);
        if (iVar10 == 0) {
          return 0;
        }
        uVar16 = param_1[0x68];
        goto LAB_0002c6c4;
      }
      puVar14 = (undefined4 *)param_1[6];
      iVar10 = puVar14[1];
      if (iVar10 == 0) {
        iVar10 = (*(code *)puVar14[3])(param_1);
        if (iVar10 == 0) {
          return 0;
        }
        pbVar20 = (byte *)*puVar14;
        iVar10 = puVar14[1];
      }
      else {
        pbVar20 = (byte *)*puVar14;
      }
      iVar10 = iVar10 + -1;
      bVar4 = *pbVar20;
      if (iVar10 == 0) {
        iVar10 = (*(code *)puVar14[3])(param_1);
        if (iVar10 == 0) {
          return 0;
        }
        pbVar20 = (byte *)*puVar14;
        iVar10 = puVar14[1];
      }
      else {
        pbVar20 = pbVar20 + 1;
      }
      uVar16 = (uint)*pbVar20;
      if (uVar16 != 0xd8 || bVar4 != 0xff) {
        puVar11 = (undefined4 *)*param_1;
        puVar11[6] = (uint)bVar4;
        puVar11[7] = uVar16;
        puVar11[5] = 0x35;
        (*(code *)*puVar11)(param_1);
      }
      param_1[0x68] = uVar16;
      *puVar14 = pbVar20 + 1;
      puVar14[1] = iVar10 + -1;
      if (uVar16 != 1) break;
switchD_0002c6da_caseD_d0:
      iVar10 = *param_1;
      *(undefined4 *)(iVar10 + 0x14) = 0x5c;
      *(uint *)(iVar10 + 0x18) = uVar16;
      (**(code **)(iVar10 + 4))(param_1,1);
    }
  } while( true );
LAB_0002cc94:
  if (iVar10 == 0) {
    iVar10 = (*(code *)puVar14[3])(param_1);
    if (iVar10 == 0) {
      return 0;
    }
    pbVar17 = (byte *)*puVar14;
    iVar10 = puVar14[1];
  }
  iVar10 = iVar10 + -1;
  uVar22 = (uint)*pbVar17;
  if (iVar10 == 0) {
    iVar10 = (*(code *)puVar14[3])(param_1);
    if (iVar10 == 0) {
      return 0;
    }
    pbVar20 = (byte *)*puVar14;
    iVar10 = puVar14[1];
  }
  else {
    pbVar20 = pbVar17 + 1;
  }
  iVar12 = param_1[9];
  iVar10 = iVar10 + -1;
  pbVar17 = pbVar20 + 1;
  bVar4 = *pbVar20;
  puVar18 = (uint *)param_1[0x36];
  puVar19 = puVar18;
  if (iVar12 < 1) {
LAB_0002cd22:
    puVar11 = (undefined4 *)*param_1;
    puVar11[5] = 5;
    puVar11[6] = uVar22;
    (*(code *)*puVar11)(param_1);
    puVar18 = puVar19;
  }
  else {
    if (uVar22 == *puVar18) {
      if (param_1[0x53] == 0) goto LAB_0002cd30;
      puVar19 = puVar18 + 0x15;
      if (iVar12 != 1) goto LAB_0002ccee;
      goto LAB_0002cd22;
    }
    puVar19 = puVar18 + 0x15;
    if (iVar12 == 1) goto LAB_0002cd22;
LAB_0002ccee:
    if ((puVar18[0x15] != uVar22) || (param_1[0x54] != 0)) {
      puVar19 = puVar18 + 0x2a;
      if (iVar12 != 2) {
        if ((uVar22 == puVar18[0x2a]) && (param_1[0x55] == 0)) {
          puVar18 = puVar19;
          goto LAB_0002cd30;
        }
        puVar19 = puVar18 + 0x3f;
        if (iVar12 != 3) {
          if ((uVar22 == puVar18[0x3f]) && (param_1[0x56] == 0)) {
            puVar18 = puVar19;
            goto LAB_0002cd30;
          }
          puVar19 = puVar18 + 0x54;
        }
      }
      goto LAB_0002cd22;
    }
    puVar18 = puVar18 + 0x15;
  }
LAB_0002cd30:
  iVar12 = *param_1;
  *local_38 = (int)puVar18;
  puVar18[5] = (int)(uint)bVar4 >> 4;
  puVar18[6] = bVar4 & 0xf;
  *(uint *)(iVar12 + 0x18) = uVar22;
  *(uint *)(iVar12 + 0x1c) = puVar18[5];
  uVar9 = puVar18[6];
  *(undefined4 *)(iVar12 + 0x14) = 0x68;
  *(uint *)(iVar12 + 0x20) = uVar9;
  (**(code **)(iVar12 + 4))(param_1,1);
  if (uVar24 != 0) {
    if (puVar18 == (uint *)param_1[0x53]) {
      puVar11 = (undefined4 *)*param_1;
      puVar11[5] = 5;
      puVar11[6] = uVar22;
      (*(code *)*puVar11)(param_1);
    }
    if (uVar24 != 1) {
      if (puVar18 == (uint *)param_1[0x54]) {
        puVar11 = (undefined4 *)*param_1;
        puVar11[5] = 5;
        puVar11[6] = uVar22;
        (*(code *)*puVar11)(param_1);
      }
      if (uVar24 != 2) {
        if (puVar18 == (uint *)param_1[0x55]) {
          puVar11 = (undefined4 *)*param_1;
          puVar11[5] = 5;
          puVar11[6] = uVar22;
          (*(code *)*puVar11)(param_1);
        }
        if ((uVar24 == 4) && (puVar18 == (uint *)param_1[0x56])) {
          puVar11 = (undefined4 *)*param_1;
          puVar11[5] = 5;
          puVar11[6] = uVar22;
          (*(code *)*puVar11)(param_1);
        }
      }
    }
  }
  uVar24 = uVar24 + 1;
  local_38 = local_38 + 1;
  if (uVar16 == uVar24) {
LAB_0002cdb8:
    if (iVar10 == 0) {
      iVar10 = (*(code *)puVar14[3])(param_1);
      if (iVar10 == 0) {
        return 0;
      }
      pbVar17 = (byte *)*puVar14;
      iVar10 = puVar14[1];
    }
    param_1[100] = (uint)*pbVar17;
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) {
      iVar10 = (*(code *)puVar14[3])(param_1);
      if (iVar10 == 0) {
        return 0;
      }
      pbVar17 = (byte *)*puVar14;
      iVar10 = puVar14[1];
    }
    else {
      pbVar17 = pbVar17 + 1;
    }
    bVar4 = *pbVar17;
    iVar10 = iVar10 + -1;
    if (iVar10 != 0) {
      pbVar17 = pbVar17 + 1;
    }
    param_1[0x65] = (uint)bVar4;
    if (iVar10 == 0) {
      iVar10 = (*(code *)puVar14[3])(param_1);
      if (iVar10 == 0) {
        return 0;
      }
      pbVar17 = (byte *)*puVar14;
      iVar10 = puVar14[1];
    }
    bVar4 = *pbVar17;
    iVar13 = *param_1;
    param_1[0x66] = (int)(uint)bVar4 >> 4;
    param_1[0x67] = bVar4 & 0xf;
    *(int *)(iVar13 + 0x18) = param_1[100];
    *(int *)(iVar13 + 0x1c) = param_1[0x65];
    *(int *)(iVar13 + 0x20) = param_1[0x66];
    iVar12 = param_1[0x67];
    *(undefined4 *)(iVar13 + 0x14) = 0x69;
    *(int *)(iVar13 + 0x24) = iVar12;
    (**(code **)(iVar13 + 4))(param_1,1);
    iVar12 = param_1[0x24];
    *(undefined4 *)(param_1[0x6e] + 0x14) = 0;
    param_1[0x24] = iVar12 + 1;
    *puVar14 = pbVar17 + 1;
    puVar14[1] = iVar10 + -1;
    param_1[0x68] = 0;
    return 1;
  }
  goto LAB_0002cc94;
}
