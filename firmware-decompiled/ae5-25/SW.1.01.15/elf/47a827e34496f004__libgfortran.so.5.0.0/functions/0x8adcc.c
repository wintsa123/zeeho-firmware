// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008aaac、FUN_0008a978、FUN_00023eb4、FUN_00023ee4、FUN_0002298c，使用字符串 "Expected P edit descriptor in format"，并访问全局量 LAB_0008ae00，按多分支选择处理路径。
// 名称：FUN_0008adcc
// 地址：0x8adcc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0008adcc(int param_1,char *param_2)

{
  undefined4 uVar1;
  void *__dest;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int local_140;
  char local_131;
  undefined4 local_130;
  int local_12c;
  undefined1 local_128 [260];

  piVar10 = *(int **)(param_1 + 0xf0);
  local_131 = '\0';
  local_12c = 0;
  local_130 = 0;
  uVar7 = piVar10[4];
LAB_0008ae00:
  if (uVar7 == 0) {
    uVar7 = FUN_0008aaac(piVar10);
  }
  else {
    piVar10[4] = 0;
  }
  do {
    switch(uVar7) {
    case 2:
    case 3:
      iVar4 = piVar10[4];
      if (iVar4 == 0) {
        iVar4 = FUN_0008aaac(piVar10);
      }
      else {
        piVar10[4] = 0;
      }
      if (iVar4 != 0x15) {
        piVar10[2] = (int)"Expected P edit descriptor in format";
        return local_130;
      }
switchD_0008b1b2_caseD_15:
      FUN_0008a978(piVar10,&local_130,&local_12c,0x15);
      iVar4 = piVar10[5];
      uVar7 = piVar10[4];
      *(undefined4 *)(local_12c + 4) = 1;
      *(int *)(local_12c + 0x10) = iVar4;
      if (uVar7 == 0) {
        uVar7 = FUN_0008aaac(piVar10);
      }
      else {
        piVar10[4] = 0;
      }
      if ((uVar7 - 0x1c < 5) || (uVar7 == 0x23)) {
        local_140 = 1;
LAB_0008b3f8:
        *param_2 = '\x01';
        FUN_0008a978(piVar10,&local_130,&local_12c);
        iVar4 = piVar10[4];
        *(int *)(local_12c + 4) = local_140;
        if (iVar4 == 0) {
          iVar4 = FUN_0008aaac(piVar10);
        }
        else {
          piVar10[4] = 0;
        }
        if (uVar7 == 0x20 && iVar4 == 3) {
          *param_2 = '\x01';
          iVar4 = FUN_00023eb4(0x80);
          if ((iVar4 == 2) || (*(int *)(param_1 + 0xa4) == 0)) {
            piVar10[2] = (int)"Zero width in format descriptor";
            return local_130;
          }
          uVar8 = piVar10[4];
          *(undefined4 *)(local_12c + 0x10) = 0;
          if (uVar8 == 0) {
            uVar8 = FUN_0008aaac(piVar10);
            if (uVar8 == 5) {
              iVar4 = piVar10[4];
              if (iVar4 == 0) goto LAB_0008b4fe;
              piVar10[4] = 0;
              goto LAB_0008b504;
            }
          }
          else {
            piVar10[4] = 0;
            if (uVar8 == 5) {
LAB_0008b4fe:
              iVar4 = FUN_0008aaac(piVar10);
LAB_0008b504:
              if (iVar4 != 4) {
                piVar10[2] = (int)"Positive width required in format";
                return local_130;
              }
              uVar8 = piVar10[4];
              *(int *)(local_12c + 0x14) = piVar10[5];
              break;
            }
          }
          goto LAB_0008b38e;
        }
        if ((uVar7 == 0x1c) && (*(int *)(param_1 + 0xa4) == 1)) {
          *param_2 = '\x01';
          if (1 < iVar4 - 3U) {
            piVar10[2] = (int)"Nonnegative width required in format";
            return local_130;
          }
        }
        else if (iVar4 != 4) {
          piVar10[2] = (int)"Positive width required in format";
          return local_130;
        }
        uVar8 = piVar10[4];
        *(int *)(local_12c + 0x10) = piVar10[5];
        if (uVar8 == 0) {
          uVar8 = FUN_0008aaac(piVar10);
          if (uVar8 == 5) {
            iVar4 = piVar10[4];
            if (iVar4 == 0) goto LAB_0008b63c;
            piVar10[4] = 0;
            goto LAB_0008b530;
          }
        }
        else {
          piVar10[4] = 0;
          if (uVar8 == 5) {
LAB_0008b63c:
            iVar4 = FUN_0008aaac(piVar10);
LAB_0008b530:
            if (1 < iVar4 - 3U) {
              piVar10[2] = (int)"Nonnegative width required in format";
              return local_130;
            }
            uVar6 = (uint)(uVar7 == 0x1c || uVar7 == 0x23);
            *(int *)(local_12c + 0x14) = piVar10[5];
            *(undefined4 *)(local_12c + 0x18) = 0xffffffff;
            if (uVar7 == 0x1c || uVar7 == 0x23) {
              uVar8 = piVar10[4];
              *param_2 = '\x01';
              break;
            }
            uVar8 = piVar10[4];
            if (uVar8 == 0) {
              uVar8 = FUN_0008aaac(piVar10);
              if (uVar8 != 0x1d) goto LAB_0008b38e;
              iVar4 = piVar10[4];
              if (iVar4 == 0) goto LAB_0008b626;
              piVar10[4] = uVar6;
            }
            else {
              piVar10[4] = uVar6;
              if (uVar8 != 0x1d) {
LAB_0008b38e:
                piVar10[4] = uVar8;
                break;
              }
LAB_0008b626:
              iVar4 = FUN_0008aaac(piVar10);
            }
            if (iVar4 != 4) {
              piVar10[2] = (int)"Positive exponent width required in format";
              return local_130;
            }
            uVar8 = piVar10[4];
            *(int *)(local_12c + 0x18) = piVar10[5];
            break;
          }
        }
        if (DAT_000c49ac != 0) {
          piVar10[2] = (int)"Period required in format";
          return local_130;
        }
        piVar10[4] = uVar8;
        *(undefined4 *)(local_12c + 0x14) = 0;
        *(undefined4 *)(local_12c + 0x18) = 0xffffffff;
        break;
      }
      if ((0xe < uVar7) || (-1 < (int)((0x4150U >> (uVar7 & 0xff)) << 0x1f))) {
        piVar10[2] = (int)"Comma required after P descriptor";
        return local_130;
      }
      piVar10[4] = uVar7;
      goto LAB_0008b07e;
    case 4:
      uVar7 = piVar10[4];
      local_140 = piVar10[5];
      if (uVar7 == 0) {
        uVar7 = FUN_0008aaac(piVar10);
      }
      else {
        piVar10[4] = 0;
      }
      switch(uVar7) {
      case 8:
        FUN_0008a978(piVar10,&local_130,&local_12c,8);
        *(int *)(local_12c + 4) = local_140;
        break;
      default:
        goto switchD_0008b1b2_caseD_9;
      case 0xd:
        FUN_0008a978(piVar10,&local_130,&local_12c,0xd);
        goto LAB_0008b200;
      case 0xf:
        uVar7 = 0xf;
        goto LAB_0008b054;
      case 0x15:
        goto switchD_0008b1b2_caseD_15;
      }
      goto LAB_0008b07e;
    default:
      piVar10[2] = (int)"Unexpected element \'%c\' in format\n";
      return local_130;
    case 7:
      uVar8 = 7;
      goto LAB_0008b06e;
    case 8:
      FUN_0008a978(piVar10,&local_130,&local_12c,8);
      *(undefined4 *)(local_12c + 4) = 1;
      *(undefined4 *)(local_12c + 0x10) = 1;
      goto LAB_0008b07e;
    case 9:
      FUN_0008a978(piVar10,&local_130,&local_12c,9);
      *(undefined4 *)(local_12c + 4) = 1;
      FUN_00023ee4(param_1,0x20,"Extension: $ descriptor");
      uVar8 = piVar10[4];
      break;
    case 10:
    case 0xb:
    case 0xc:
      iVar4 = piVar10[4];
      if (iVar4 == 0) {
        iVar4 = FUN_0008aaac(piVar10);
      }
      else {
        piVar10[4] = 0;
      }
      if (iVar4 != 4) {
        piVar10[2] = (int)"Positive width required in format";
        return local_130;
      }
LAB_0008b054:
      FUN_0008a978(piVar10,&local_130,&local_12c,uVar7);
      iVar4 = piVar10[5];
      uVar8 = piVar10[4];
      *(undefined4 *)(local_12c + 4) = 1;
      *(int *)(local_12c + 0x10) = iVar4;
      break;
    case 0xd:
      FUN_0008a978(piVar10,&local_130,&local_12c,0xd);
      local_140 = 1;
LAB_0008b200:
      iVar4 = local_12c;
      *(int *)(local_12c + 4) = local_140;
      uVar1 = FUN_0008adcc(param_1,&local_131);
      iVar3 = piVar10[2];
      *(undefined4 *)(iVar4 + 0x10) = uVar1;
      *param_2 = local_131;
      if (iVar3 != 0) {
        return local_130;
      }
      goto LAB_0008b218;
    case 0xe:
    case 0x14:
      goto switchD_0008ae10_caseD_e;
    case 0xf:
      FUN_0008a978(piVar10,&local_130,&local_12c,0xf);
      uVar8 = piVar10[4];
      *(undefined4 *)(local_12c + 4) = 1;
      *(undefined4 *)(local_12c + 0x10) = 1;
      break;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x18:
    case 0x19:
      goto switchD_0008ae10_caseD_10;
    case 0x13:
      FUN_0008a978(piVar10,&local_130,&local_12c,0x13);
      iVar4 = piVar10[1];
      iVar3 = piVar10[5];
      *(undefined4 *)(local_12c + 4) = 1;
      *(int *)(local_12c + 0x10) = iVar3;
      *(int *)(local_12c + 0x14) = iVar4;
      goto LAB_0008b07e;
    case 0x15:
      piVar10[2] = (int)"P descriptor requires leading scale factor";
      return local_130;
    case 0x16:
    case 0x17:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x2f:
      *param_2 = '\x01';
      local_140 = 1;
switchD_0008b1b2_caseD_9:
      switch(uVar7) {
      case 0x16:
      case 0x17:
      case 0x1a:
      case 0x1b:
        *param_2 = '\x01';
        FUN_0008a978(piVar10,&local_130,&local_12c,uVar7);
        iVar4 = piVar10[4];
        *(int *)(local_12c + 4) = local_140;
        if (iVar4 == 0) {
          iVar4 = FUN_0008aaac(piVar10);
        }
        else {
          piVar10[4] = 0;
        }
        if (*(int *)(param_1 + 0xa4) == 0) {
          if (iVar4 != 4) {
            piVar10[2] = (int)"Positive width required in format";
            return local_130;
          }
        }
        else if (1 < iVar4 - 3U) {
          piVar10[2] = (int)"Nonnegative width required in format";
          return local_130;
        }
        iVar4 = piVar10[4];
        *(int *)(local_12c + 0x10) = piVar10[5];
        *(undefined4 *)(local_12c + 0x14) = 0xffffffff;
        if (iVar4 == 0) {
          iVar4 = FUN_0008aaac(piVar10);
          if (iVar4 != 5) goto LAB_0008aec2;
          iVar4 = piVar10[4];
          if (iVar4 == 0) goto LAB_0008b5b6;
          piVar10[4] = 0;
LAB_0008b59c:
          if (1 < iVar4 - 3U) {
            piVar10[2] = (int)"Nonnegative width required in format";
            return local_130;
          }
          *(int *)(local_12c + 0x14) = piVar10[5];
        }
        else {
          piVar10[4] = 0;
          if (iVar4 == 5) {
LAB_0008b5b6:
            iVar4 = FUN_0008aaac(piVar10);
            goto LAB_0008b59c;
          }
LAB_0008aec2:
          piVar10[4] = iVar4;
        }
        if ((*(int *)(local_12c + 0x10) != 0) &&
           (*(int *)(local_12c + 0x10) < *(int *)(local_12c + 0x14))) {
          piVar10[2] = (int)"Minimum digits exceeds field width";
          return local_130;
        }
        goto LAB_0008b218;
      default:
        piVar10[2] = (int)"Unexpected element \'%c\' in format\n";
        return local_130;
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x23:
        goto LAB_0008b3f8;
      case 0x21:
        iVar4 = piVar10[4];
        *param_2 = '\x01';
        if (iVar4 == 0) {
          iVar4 = FUN_0008aaac(piVar10);
        }
        else {
          piVar10[4] = 0;
        }
        if (iVar4 != 4) {
          if (iVar4 == 3) {
            iVar4 = FUN_00023eb4(0x20);
            if (iVar4 == 2) {
              piVar10[2] = (int)"Extension: Zero width after L descriptor";
              return local_130;
            }
            FUN_00023ee4(param_1,0x20,"Zero width after L descriptor");
          }
          else {
            piVar10[4] = iVar4;
            FUN_00023ee4(param_1,0x20,"Positive width required with L descriptor");
          }
          piVar10[5] = 1;
        }
        uVar1 = 0x21;
        break;
      case 0x22:
        iVar4 = piVar10[4];
        *param_2 = '\x01';
        if (iVar4 == 0) {
          iVar4 = FUN_0008aaac(piVar10);
        }
        else {
          piVar10[4] = 0;
        }
        if (iVar4 == 3) {
          piVar10[2] = (int)"Zero width in format descriptor";
          return local_130;
        }
        if (iVar4 != 4) {
          piVar10[4] = iVar4;
          piVar10[5] = -1;
        }
        uVar1 = 0x22;
        break;
      case 0x24:
        if (piVar10[6] < local_140) {
          piVar10[2] = (int)"Hollerith constant extends past the end of the format";
          return local_130;
        }
        FUN_0008a978(piVar10,&local_130,&local_12c,0x13);
        iVar3 = *piVar10;
        iVar9 = piVar10[5];
        iVar4 = piVar10[6];
        *(int *)(local_12c + 0x14) = iVar3;
        *(undefined4 *)(local_12c + 4) = 1;
        *(int *)(local_12c + 0x10) = local_140;
        uVar8 = piVar10[4];
        *piVar10 = iVar3 + iVar9;
        piVar10[6] = iVar4 - local_140;
        goto LAB_0008af10;
      case 0x2f:
        *param_2 = '\x01';
        FUN_0008a978(piVar10,&local_130,&local_12c,0x2f);
        uVar8 = piVar10[4];
        *(int *)(local_12c + 4) = local_140;
        if (uVar8 == 0) {
          uVar8 = FUN_0008aaac(piVar10);
        }
        else {
          piVar10[4] = 0;
        }
        iVar4 = local_12c;
        uVar1 = FUN_0002298c(0x24);
        *(undefined4 *)(iVar4 + 0x18) = uVar1;
        puVar5 = *(undefined4 **)(local_12c + 0x18);
        *puVar5 = 0;
        puVar5[8] = 0;
        puVar5[6] = 0;
        puVar5[7] = 1;
        if (uVar8 == 0x13) {
          uVar8 = piVar10[4];
          iVar4 = piVar10[5];
          *(int *)(local_12c + 0x10) = piVar10[1];
          *(int *)(local_12c + 0x14) = iVar4;
          if (uVar8 == 0) {
            uVar8 = FUN_0008aaac(piVar10);
          }
          else {
            piVar10[4] = 0;
          }
        }
        if (uVar8 == 0xd) {
          iVar4 = 0;
          piVar11 = &local_12c;
          do {
            iVar3 = piVar10[4];
            if (iVar3 == 0) {
              iVar3 = FUN_0008aaac(piVar10);
            }
            else {
              piVar10[4] = 0;
            }
            iVar4 = iVar4 + 1;
            if (iVar3 != 4) {
              piVar10[2] = (int)"Positive width required in format";
              return local_130;
            }
            iVar3 = piVar10[4];
            piVar11 = piVar11 + 1;
            *piVar11 = piVar10[5];
            if (iVar3 == 0) {
              iVar3 = FUN_0008aaac(piVar10);
            }
            else {
              piVar10[4] = 0;
            }
          } while (iVar3 == 6);
          if (iVar3 != 0xe) {
            piVar10[2] = (int)"Unexpected element \'%c\' in format\n";
            return local_130;
          }
          puVar5 = *(undefined4 **)(local_12c + 0x18);
          __dest = (void *)FUN_0002298c(iVar4 * 4);
          puVar5[8] = iVar4;
          puVar5[6] = 1;
          puVar5[7] = 1;
          *puVar5 = __dest;
          memcpy(__dest,local_128,iVar4 * 4);
          uVar8 = piVar10[4];
          goto LAB_0008af10;
        }
        goto LAB_0008b38e;
      }
      FUN_0008a978(piVar10,&local_130,&local_12c,uVar1);
      uVar8 = piVar10[4];
      *(int *)(local_12c + 0x10) = piVar10[5];
      *(int *)(local_12c + 4) = local_140;
      break;
    case 0x24:
      FUN_0008a978(piVar10,&local_130,&local_12c,0x13);
      iVar4 = piVar10[6];
      if (iVar4 < 1) {
        piVar10[2] = (int)"Hollerith constant extends past the end of the format";
        return local_130;
      }
      iVar3 = *piVar10;
      uVar8 = piVar10[4];
      *(undefined4 *)(local_12c + 0x10) = 1;
      *(int *)(local_12c + 0x14) = iVar3;
      *(undefined4 *)(local_12c + 4) = 1;
      piVar10[6] = iVar4 + -1;
      *piVar10 = iVar3 + 1;
      break;
    case 0x25:
      piVar10[2] = (int)"Unexpected end of format string";
      return local_130;
    case 0x26:
    case 0x27:
      pcVar2 = "Fortran 2003: DC or DP descriptor not allowed";
      goto LAB_0008aef4;
    case 0x28:
      iVar4 = piVar10[4];
      if (iVar4 == 0) {
        iVar4 = FUN_0008aaac(piVar10);
      }
      else {
        piVar10[4] = 0;
      }
      if (iVar4 != 0xd) {
        piVar10[2] = (int)"Left parenthesis required after \'*\'";
        return local_130;
      }
      FUN_0008a978(piVar10,&local_130,&local_12c);
      iVar4 = local_12c;
      *(undefined4 *)(local_12c + 4) = 0xfffffffe;
      uVar1 = FUN_0008adcc(param_1,&local_131);
      iVar3 = piVar10[2];
      *(undefined4 *)(iVar4 + 0x10) = uVar1;
      *param_2 = local_131;
      if (iVar3 != 0) {
        return local_130;
      }
      if (local_131 == '\0') {
        piVar10[2] = (int)"\'*\' requires at least one associated data descriptor";
        return local_130;
      }
LAB_0008b218:
      uVar8 = piVar10[4];
      break;
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
      pcVar2 = "Fortran 2003: Round descriptor not allowed";
LAB_0008aef4:
      FUN_00023ee4(param_1,0x10,pcVar2);
switchD_0008ae10_caseD_10:
      FUN_0008a978(piVar10,&local_130,&local_12c,uVar7);
      uVar8 = piVar10[4];
      *(undefined4 *)(local_12c + 4) = 1;
    }
LAB_0008af10:
    if (uVar8 == 0) {
      uVar8 = FUN_0008aaac(piVar10);
    }
    else {
      piVar10[4] = 0;
    }
    uVar7 = uVar8;
    switch(uVar8) {
    case 6:
      goto switchD_0008af28_caseD_6;
    case 7:
    case 8:
LAB_0008b06e:
      FUN_0008a978(piVar10,&local_130,&local_12c,uVar8);
      *(undefined4 *)(local_12c + 4) = 1;
LAB_0008b07e:
      uVar7 = piVar10[4];
      if (uVar7 == 0) {
        uVar7 = FUN_0008aaac(piVar10);
      }
      else {
        piVar10[4] = 0;
      }
      if (uVar7 == 6) goto switchD_0008af28_caseD_6;
      if (uVar7 != 0xe) {
        piVar10[4] = uVar7;
        goto LAB_0008ae00;
      }
    case 0xe:
switchD_0008ae10_caseD_e:
      return local_130;
    case 0x25:
      piVar10[2] = (int)"Unexpected end of format string";
      return local_130;
    }
  } while( true );
switchD_0008af28_caseD_6:
  uVar7 = piVar10[4];
  goto LAB_0008ae00;
}
