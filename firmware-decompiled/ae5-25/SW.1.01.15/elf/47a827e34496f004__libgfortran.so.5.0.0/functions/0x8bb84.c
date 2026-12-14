// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _gfortran_generate_error、FUN_0009958c、FUN_000996e4、strlen、memset，使用字符串 "UNDEFINED"，并访问全局量 LAB_0008bc54，按多分支选择处理路径。
// 名称：FUN_0008bb84
// 地址：0x8bb84
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008bb84(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;

  uVar8 = *param_1;
  uVar6 = param_1[1];
  if (uVar6 + 2 < 2) {
    _gfortran_generate_error(param_1,0x139a,0);
    if ((int)(uVar8 << 0x18) < 0) {
      if (param_2 == (int *)0x0) {
        uVar6 = param_1[1];
LAB_0008bc54:
        uVar6 = ~uVar6 >> 0x1f;
      }
      else {
LAB_0008bc4c:
        uVar6 = param_1[1];
        if (uVar6 + 2 < 2) goto LAB_0008bc54;
LAB_0008bc34:
        uVar6 = 1;
      }
      *(uint *)param_1[7] = uVar6;
    }
  }
  else if (param_2 == (int *)0x0) {
    if ((int)(uVar8 << 0x18) < 0) goto LAB_0008bc54;
  }
  else if (param_2[0x73] == 0) {
    if ((int)(uVar8 << 0x18) < 0) goto LAB_0008bc34;
  }
  else {
    _gfortran_generate_error(param_1,0x139a,0);
    if ((int)(uVar8 << 0x18) < 0) goto LAB_0008bc4c;
  }
  if ((int)(uVar8 << 0x17) < 0) {
    *(uint *)param_1[8] = (uint)(param_2 != (int *)0x0);
  }
  if ((int)(uVar8 << 0x16) < 0) {
    iVar3 = -1;
    if (param_2 != (int *)0x0) {
      iVar3 = *param_2;
    }
    *(int *)param_1[9] = iVar3;
  }
  if ((int)(uVar8 << 0x15) < 0) {
    uVar7 = 0;
    if ((param_2 != (int *)0x0) && (uVar7 = 0, param_2[0x12] != 3)) {
      uVar7 = 1;
    }
    *(undefined4 *)param_1[10] = uVar7;
  }
  if ((int)(uVar8 << 9) < 0) {
    if (param_2 == (int *)0x0) {
      if ((int)(uVar8 << 0x10) < 0) {
        pcVar5 = "UNDEFINED";
        goto LAB_0008bc7c;
      }
      if (-1 < (int)(uVar8 << 8)) goto LAB_0008bcae;
LAB_0008c30a:
      puVar4 = (undefined *)FUN_0009958c(0);
      goto LAB_0008bca6;
    }
    if (param_2[0x12] != 3) {
      iVar3 = *param_2;
      if ((((iVar3 == DAT_000c49d4) || (iVar3 == DAT_000c49d8)) || (iVar3 == DAT_000c49dc)) &&
         (iVar3 = FUN_000996e4(param_2[1],param_1[0x1e],param_1[0x1f]), iVar3 == 0)) {
        pcVar5 = (char *)param_1[0x1e];
        sVar1 = strlen(pcVar5);
        if (sVar1 < param_1[0x1f]) {
          memset(pcVar5 + sVar1,0x20,param_1[0x1f] - sVar1);
        }
      }
      else {
        FUN_00022a7c(param_1[0x1e],param_1[0x1f],param_2[0x3c]);
      }
    }
    if ((int)(uVar8 << 0x10) < 0) {
LAB_0008bc68:
      iVar3 = param_2[0xb];
      if (iVar3 == 1) {
        pcVar5 = "DIRECT";
      }
      else if (iVar3 == 3) {
        pcVar5 = "STREAM";
      }
      else {
        if (iVar3 != 0) goto LAB_0008bf1e;
        pcVar5 = "SEQUENTIAL";
      }
LAB_0008bc7c:
      FUN_00022a7c(param_1[0x11],param_1[0x10],pcVar5);
      goto LAB_0008bc84;
    }
    if ((int)(uVar8 << 8) < 0) goto LAB_0008bc8e;
  }
  else {
    if ((int)(uVar8 << 0x10) < 0) {
      if (param_2 != (int *)0x0) goto LAB_0008bc68;
      pcVar5 = "UNDEFINED";
      goto LAB_0008bc7c;
    }
LAB_0008bc84:
    if ((int)(uVar8 << 8) < 0) {
      if (param_2 == (int *)0x0) goto LAB_0008c30a;
LAB_0008bc8e:
      if ((param_2[0xb] & 0xfffffffdU) == 1) {
        puVar4 = &DAT_000afbd8;
      }
      else {
        if (param_2[0xb] != 0) goto LAB_0008bf1e;
        puVar4 = &DAT_000afbe8;
      }
LAB_0008bca6:
      FUN_00022a7c(param_1[0x21],param_1[0x20],puVar4);
    }
  }
LAB_0008bcae:
  if ((int)(uVar8 << 7) < 0) {
    if (param_2 == (int *)0x0) {
      puVar4 = (undefined *)FUN_00099604(0,0);
    }
    else {
      iVar3 = param_2[0xb];
      if (iVar3 == 1) {
        puVar4 = &DAT_000afbe8;
      }
      else if (iVar3 == 3) {
        puVar4 = &DAT_000afbd8;
      }
      else {
        if (iVar3 != 0) {
LAB_0008bf1e:
                    /* WARNING: Subroutine does not return */
          FUN_00023b80(param_1,"inquire_via_unit(): Bad access");
        }
        puVar4 = &DAT_000afbd8;
      }
    }
    FUN_00022a7c(param_1[0x22],param_1[0x23],puVar4);
  }
  if ((int)(uVar8 << 0xf) < 0) {
    if (param_2 == (int *)0x0) {
      pcVar5 = "UNDEFINED";
    }
    else if (param_2[0xf] == 0) {
      pcVar5 = "FORMATTED";
    }
    else {
      pcVar5 = "UNFORMATTED";
      if (param_2[0xf] != 1) goto LAB_0008bf5a;
    }
    FUN_00022a7c(param_1[0x12],param_1[0x13],pcVar5);
  }
  if ((int)(uVar8 << 6) < 0) {
    if (param_2 == (int *)0x0) {
      puVar4 = (undefined *)FUN_00099680(0,0);
    }
    else if (param_2[0xf] == 0) {
      puVar4 = &DAT_000afbe8;
    }
    else {
      if (param_2[0xf] != 1) goto LAB_0008bf5a;
      puVar4 = &DAT_000afbd8;
    }
    FUN_00022a7c(param_1[0x25],param_1[0x24],puVar4);
  }
  if ((int)(uVar8 << 5) < 0) {
    if (param_2 == (int *)0x0) {
      puVar4 = (undefined *)FUN_00099690(0,0);
    }
    else if (param_2[0xf] == 0) {
      puVar4 = &DAT_000afbd8;
    }
    else {
      if (param_2[0xf] != 1) {
LAB_0008bf5a:
                    /* WARNING: Subroutine does not return */
        FUN_00023b80(param_1,"inquire_via_unit(): Bad form");
      }
      puVar4 = &DAT_000afbe8;
    }
    FUN_00022a7c(param_1[0x26],param_1[0x27],puVar4);
  }
  if ((int)(uVar8 << 0x13) < 0) {
    uVar10 = 0xff;
    if (param_2 != (int *)0x0) {
      uVar10 = *(undefined8 *)(param_2 + 0x22);
    }
    *(undefined8 *)param_1[0xc] = uVar10;
  }
  if ((int)(uVar8 << 0x12) < 0) {
    uVar10 = 0;
    if (param_2 != (int *)0x0) {
      uVar10 = *(undefined8 *)(param_2 + 0x2a);
    }
    *(undefined8 *)param_1[0xd] = uVar10;
  }
  if ((int)(uVar8 << 0x14) < 0) {
    if ((param_2 == (int *)0x0) || (param_2[0xb] != 1)) {
      *(undefined8 *)param_1[0xb] = 0;
      goto LAB_0008bd6e;
    }
    uVar6 = param_2[0x24];
    iVar3 = param_2[0x25];
    piVar2 = (int *)param_1[0xb];
    *piVar2 = uVar6 + 1;
    piVar2[1] = iVar3 + (uint)(0xfffffffe < uVar6);
    if ((int)(uVar8 << 0xe) < 0) {
LAB_0008bd78:
      if (param_2[0xf] != 0) goto LAB_0008c09e;
      if (param_2[0xd] == 0) {
        pcVar5 = "NULL";
      }
      else {
        pcVar5 = "ZERO";
        if (param_2[0xd] != 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00023b80(param_1,"inquire_via_unit(): Bad blank","ZERO");
        }
      }
      goto LAB_0008bd94;
    }
    if ((uVar8 & 0x200000) != 0) goto LAB_0008bda8;
  }
  else {
LAB_0008bd6e:
    if ((int)(uVar8 << 0xe) < 0) {
      if (param_2 != (int *)0x0) goto LAB_0008bd78;
LAB_0008c09e:
      pcVar5 = "UNDEFINED";
LAB_0008bd94:
      FUN_00022a7c(param_1[0x15],param_1[0x14],pcVar5);
    }
    if ((uVar8 & 0x200000) != 0) {
      if (param_2 == (int *)0x0) {
        pcVar5 = "UNDEFINED";
      }
      else {
LAB_0008bda8:
        if (param_2[0xf] == 0) {
          if (param_2[0x13] == 0) {
            pcVar5 = "YES";
          }
          else {
            pcVar5 = "NO";
            if (param_2[0x13] != 1) goto LAB_0008c248;
          }
        }
        else {
          pcVar5 = "UNDEFINED";
        }
      }
      FUN_00022a7c(param_1[0x1d],param_1[0x1c],pcVar5);
    }
  }
  if ((int)uVar8 < 0) {
    uVar6 = param_1[0x30];
    if ((int)(uVar6 << 0x1d) < 0) {
      if (param_2 == (int *)0x0) {
        pcVar5 = "UNDEFINED";
      }
      else if (param_2[0xf] == 0) {
        if (param_2[0x17] == 0) {
          pcVar5 = "UTF-8";
        }
        else {
          pcVar5 = "UNKNOWN";
          if (param_2[0x17] != 1) {
                    /* WARNING: Subroutine does not return */
            FUN_00023b80(param_1,"inquire_via_unit(): Bad encoding","UNKNOWN");
          }
        }
      }
      else {
        pcVar5 = "UNDEFINED";
      }
      FUN_00022a7c(param_1[0x35],param_1[0x36],pcVar5);
    }
    if ((int)(uVar6 << 0x1e) < 0) {
      if (param_2 == (int *)0x0) {
        pcVar5 = "UNDEFINED";
      }
      else if (param_2[0xf] == 0) {
        if (param_2[0x16] == 0) {
          pcVar5 = "POINT";
        }
        else {
          pcVar5 = "COMMA";
          if (param_2[0x16] != 1) {
                    /* WARNING: Subroutine does not return */
            FUN_00023b80(param_1,"inquire_via_unit(): Bad comma","COMMA");
          }
        }
      }
      else {
        pcVar5 = "UNDEFINED";
      }
      FUN_00022a7c(param_1[0x34],param_1[0x33],pcVar5);
    }
    if ((int)(uVar6 << 0x1f) < 0) {
      if (param_2 == (int *)0x0) {
        pcVar5 = "UNDEFINED";
      }
      else if (param_2[0x1a] == 0) {
        pcVar5 = "YES";
      }
      else {
        pcVar5 = "NO";
        if (param_2[0x1a] != 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00023b80(param_1,"inquire_via_unit(): Bad async",&DAT_000afbd8);
        }
      }
      FUN_00022a7c(param_1[0x31],param_1[0x32],pcVar5);
    }
    if ((int)(uVar6 << 0x1a) < 0) {
      if (param_2[0x31] == 0) {
        *(undefined4 *)param_1[0x3b] = 0;
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)(param_2[0x31] + 0x18));
        iVar3 = param_2[0x31];
        if ((int)(uVar6 << 0x18) < 0) {
          *(uint *)param_1[0x3b] = (uint)(*(int *)(iVar3 + 0x3c) < *(int *)param_1[0x3d]);
        }
        else {
          *(uint *)param_1[0x3b] = *(byte *)(iVar3 + 0x30) ^ 1;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(iVar3 + 0x18));
      }
      if ((int)(uVar6 << 0x1b) < 0) {
LAB_0008c0d8:
        iVar3 = param_2[0x19];
        if (iVar3 == 1) {
          pcVar5 = "SUPPRESS";
        }
        else if (iVar3 == 2) {
          pcVar5 = "PLUS";
        }
        else {
          if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00023b80(param_1,"inquire_via_unit(): Bad sign");
          }
          pcVar5 = "PROCESSOR_DEFINED";
        }
LAB_0008c0ea:
        FUN_00022a7c(param_1[0x39],param_1[0x3a],pcVar5);
      }
    }
    else if ((int)(uVar6 << 0x1b) < 0) {
      if (param_2 != (int *)0x0) goto LAB_0008c0d8;
      pcVar5 = "UNDEFINED";
      goto LAB_0008c0ea;
    }
    if ((int)(uVar6 << 0x1c) < 0) {
      if (param_2 == (int *)0x0) {
        pcVar5 = "UNDEFINED";
      }
      else {
        switch(param_2[0x18]) {
        case 1:
          pcVar5 = "DOWN";
          break;
        case 2:
          pcVar5 = "NEAREST";
          break;
        case 3:
          pcVar5 = "ZERO";
          break;
        case 4:
          pcVar5 = "UP";
          break;
        default:
                    /* WARNING: Subroutine does not return */
          FUN_00023b80(param_1,"inquire_via_unit(): Bad round");
        case 10:
          pcVar5 = "COMPATIBLE";
          break;
        case 0xb:
          pcVar5 = "PROCESSOR_DEFINED";
        }
      }
      FUN_00022a7c(param_1[0x38],param_1[0x37],pcVar5);
    }
    if ((int)(uVar6 << 0x19) < 0) {
      if (param_2 == (int *)0x0) {
        *(undefined8 *)param_1[0x3c] = 0xff;
        if ((int)(uVar6 << 0x17) < 0) {
LAB_0008c3dc:
          pcVar5 = "UNKNOWN";
          goto LAB_0008c152;
        }
        if (-1 < (int)(uVar6 << 0x16)) goto LAB_0008c11e;
LAB_0008c1ee:
        pcVar5 = "UNKNOWN";
        goto LAB_0008c172;
      }
      (**(code **)(*(int *)param_2[1] + 0x18))();
      puVar9 = (undefined8 *)param_1[0x3c];
      uVar10 = (**(code **)(*(int *)param_2[1] + 0x10))();
      *puVar9 = uVar10;
      if ((int)(uVar6 << 0x17) < 0) goto LAB_0008c148;
      if ((int)(uVar6 << 0x16) < 0) goto LAB_0008c162;
    }
    else {
      if ((int)(uVar6 << 0x17) < 0) {
        if (param_2 == (int *)0x0) goto LAB_0008c3dc;
LAB_0008c148:
        if ((uint)param_2[0xb] < 2) {
          pcVar5 = "NO";
        }
        else {
          pcVar5 = "YES";
          if (param_2[0xb] != 3) goto LAB_0008c248;
        }
LAB_0008c152:
        FUN_00022a7c(param_1[0x3e],param_1[0x3f],pcVar5);
      }
      if ((int)(uVar6 << 0x16) < 0) {
        if (param_2 == (int *)0x0) goto LAB_0008c1ee;
LAB_0008c162:
        iVar3 = param_2[0x1b];
        if (iVar3 == 1) {
          pcVar5 = "DENYNONE";
        }
        else if (iVar3 == 2) {
          pcVar5 = "NODENY";
        }
        else {
          if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00023b80(param_1,"inquire_via_unit(): Bad share");
          }
          pcVar5 = "DENYRW";
        }
LAB_0008c172:
        FUN_00022a7c(param_1[0x41],param_1[0x40],pcVar5);
      }
    }
LAB_0008c11e:
    if ((int)(uVar6 << 0x15) < 0) {
      if (param_2 == (int *)0x0) {
        pcVar5 = "UNKNOWN";
      }
      else {
        switch(param_2[0x1c]) {
        case 0:
          pcVar5 = "LIST";
          break;
        case 1:
          pcVar5 = "FORTRAN";
          break;
        case 2:
          pcVar5 = "NONE";
          break;
        case 3:
          pcVar5 = "UNKNOWN";
          break;
        default:
                    /* WARNING: Subroutine does not return */
          FUN_00023b80(param_1,"inquire_via_unit(): Bad cc");
        }
      }
      FUN_00022a7c(param_1[0x42],param_1[0x43],pcVar5);
    }
  }
  if ((int)(uVar8 << 0xd) < 0) {
    if (param_2 == (int *)0x0) {
      pcVar5 = "UNDEFINED";
    }
    else if (param_2[0xb] == 1) {
      pcVar5 = "UNDEFINED";
    }
    else {
      iVar3 = param_2[0x11];
      if (iVar3 == 3) {
        lVar11 = (**(code **)(*(int *)param_2[1] + 0xc))();
        if (lVar11 == 0) {
          param_2[0x11] = 1;
          pcVar5 = "REWIND";
        }
        else {
          if ((lVar11 == -1) ||
             (lVar12 = (**(code **)(*(int *)param_2[1] + 0x10))(), lVar11 != lVar12)) {
            iVar3 = param_2[0x11];
            goto LAB_0008bdec;
          }
          param_2[0x11] = 2;
LAB_0008c360:
          pcVar5 = "APPEND";
        }
      }
      else {
LAB_0008bdec:
        if (iVar3 == 1) {
          pcVar5 = "REWIND";
        }
        else {
          if (iVar3 == 2) goto LAB_0008c360;
          if (iVar3 == 0) {
            pcVar5 = "ASIS";
          }
          else {
            pcVar5 = "UNSPECIFIED";
          }
        }
      }
    }
    FUN_00022a7c(param_1[0x16],param_1[0x17],pcVar5);
  }
  if ((int)(uVar8 << 0xc) < 0) {
    if (param_2 == (int *)0x0) {
      pcVar5 = "UNDEFINED";
    }
    else {
      iVar3 = param_2[0xc];
      if (iVar3 == 1) {
        pcVar5 = "WRITE";
      }
      else if (iVar3 == 2) {
        pcVar5 = "READWRITE";
      }
      else {
        if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00023b80(param_1,"inquire_via_unit(): Bad action");
        }
        pcVar5 = "READ";
      }
    }
    FUN_00022a7c(param_1[0x19],param_1[0x18],pcVar5);
  }
  if ((int)(uVar8 << 4) < 0) {
    if (param_2 == (int *)0x0) {
      puVar4 = &DAT_000afbd8;
    }
    else if (param_2[0xc] == 1) {
      puVar4 = &DAT_000afbd8;
    }
    else {
      puVar4 = &DAT_000afbe8;
    }
    FUN_00022a7c(param_1[0x29],param_1[0x28],puVar4);
  }
  if ((int)(uVar8 << 3) < 0) {
    if (param_2 == (int *)0x0) {
      puVar4 = &DAT_000afbd8;
    }
    else if (param_2[0xc] == 0) {
      puVar4 = &DAT_000afbd8;
    }
    else {
      puVar4 = &DAT_000afbe8;
    }
    FUN_00022a7c(param_1[0x2a],param_1[0x2b],puVar4);
  }
  if ((int)(uVar8 << 2) < 0) {
    if (param_2 == (int *)0x0) {
      puVar4 = &DAT_000afbd8;
    }
    else if (param_2[0xc] == 2) {
      puVar4 = &DAT_000afbe8;
    }
    else {
      puVar4 = &DAT_000afbd8;
    }
    FUN_00022a7c(param_1[0x2d],param_1[0x2c],puVar4);
  }
  if ((int)(uVar8 << 0xb) < 0) {
    if (param_2 == (int *)0x0) {
      pcVar5 = "UNDEFINED";
    }
    else if (param_2[0xf] == 0) {
      switch(param_2[0xe]) {
      case 0:
      case 3:
        pcVar5 = "NONE";
        break;
      case 1:
        pcVar5 = "APOSTROPHE";
        break;
      case 2:
        pcVar5 = "QUOTE";
        break;
      default:
                    /* WARNING: Subroutine does not return */
        FUN_00023b80(param_1,"inquire_via_unit(): Bad delim");
      }
    }
    else {
      pcVar5 = "UNDEFINED";
    }
    FUN_00022a7c(param_1[0x1a],param_1[0x1b],pcVar5);
  }
  if ((uVar8 & 0x200000) != 0) {
    if (param_2 == (int *)0x0) {
      pcVar5 = "UNDEFINED";
    }
    else if (param_2[0xf] == 0) {
      if (param_2[0x13] == 0) {
        pcVar5 = "YES";
      }
      else {
        if (param_2[0x13] != 1) {
LAB_0008c248:
                    /* WARNING: Subroutine does not return */
          FUN_00023b80(param_1,"inquire_via_unit(): Bad pad");
        }
        pcVar5 = "NO";
      }
    }
    else {
      pcVar5 = "UNDEFINED";
    }
    FUN_00022a7c(param_1[0x1d],param_1[0x1c],pcVar5);
  }
  if (-1 < (int)(uVar8 << 1)) {
    return;
  }
  if (param_2 == (int *)0x0) {
    pcVar5 = "UNDEFINED";
  }
  else if (param_2[0x14] == 0) {
    pcVar5 = "LITTLE_ENDIAN";
  }
  else {
    pcVar5 = "BIG_ENDIAN";
    if (param_2[0x14] != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(param_1,"inquire_via_unit(): Bad convert","BIG_ENDIAN");
    }
  }
  FUN_00022a7c(param_1[0x2e],param_1[0x2f],pcVar5,param_4);
  return;
}
