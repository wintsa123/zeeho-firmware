// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0008ce4c、free、builtin_strncpy、FUN_00094850、FUN_0008d3f0，使用字符串 "Bad character in substring qualifier"，并访问全局量 LAB_00090a0c，按多分支选择处理路径。
// 名称：FUN_000909d0
// 地址：0x909d0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_000909d0(int param_1,int param_2,int *param_3,int param_4,int param_5,char *param_6,
            uint *param_7)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  char *pcVar12;
  char *pcVar13;
  int *piVar14;
  uint uVar15;
  undefined4 uVar16;
  uint local_3c;
  int local_38;

  *(byte *)(param_1 + 0xca) = *(byte *)(param_1 + 0xca) & 0xfd;
  if (param_4 == -1) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))();
    if (iVar1 != -1) {
      local_3c = 1;
      param_4 = 1;
      goto LAB_00090a0c;
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))();
    if (iVar1 != -1) {
      if (param_4 < 1) {
LAB_00090c28:
        FUN_0008ce4c(param_1);
        return 1;
      }
      local_3c = 0;
LAB_00090a0c:
      uVar15 = 0;
      local_38 = 0;
      piVar14 = param_3;
LAB_00090a22:
      iVar1 = 0;
LAB_00090a26:
      if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
        free(*(void **)(param_1 + 0xe4));
        *(undefined4 *)(param_1 + 0xe4) = 0;
        *(undefined4 *)(param_1 + 0xdc) = 0;
      }
      FUN_0008ce4c(param_1);
      iVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
      if (iVar2 != -1) {
        if (iVar2 == 0x2b) {
          iVar7 = *(int *)(param_1 + 0x9c);
          uVar16 = 0;
        }
        else if (iVar2 == 0x2d) {
          iVar7 = *(int *)(param_1 + 0x9c);
          uVar16 = 1;
        }
        else {
          iVar7 = *(int *)(param_1 + 0x9c);
          uVar16 = 0;
          *(int *)(iVar7 + 0x1d4) = iVar2;
        }
        do {
          iVar2 = (**(code **)(iVar7 + 0x1b8))(param_1);
          switch(iVar2) {
          default:
            if (local_3c != 0) {
              pcVar12 = "Bad character in substring qualifier";
              goto LAB_00090b0e;
            }
            pcVar12 = "Bad character in index";
            goto LAB_00090c96;
          case 9:
          case 10:
          case 0xd:
          case 0x20:
            goto switchD_00090a72_caseD_9;
          case 0x29:
          case 0x2c:
            if (iVar2 == 0x2c) {
              if (param_4 + -1 != local_38) {
                bVar6 = true;
                if (iVar1 == 0) goto LAB_00090ce8;
                goto LAB_00090cb8;
              }
            }
            else {
              if (iVar2 != 0x29) {
                bVar6 = false;
LAB_00090cb8:
                bVar4 = false;
                goto LAB_00090c74;
              }
              if (param_4 + -1 <= local_38) {
                if (iVar1 != 0) {
                  bVar4 = false;
                  bVar6 = true;
                  goto LAB_00090c74;
                }
LAB_00090ce8:
                if (*(int *)(param_1 + 0xe4) == 0) {
                  if (local_3c == 0) {
                    builtin_strncpy(param_6,"Null index field",0x11);
                    return 0;
                  }
                  builtin_strncpy(param_6,"Null substring qualifier",0x19);
                  return 0;
                }
                bVar4 = false;
                bVar6 = true;
                goto LAB_00090b64;
              }
            }
            if (local_3c == 0) {
              builtin_strncpy(param_6,"Bad number of index fields",0x1b);
              return 0;
            }
            goto LAB_00090dce;
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
            (**(code **)(*(int *)(param_1 + 0x9c) + 0x1bc))(param_1,iVar2);
            iVar7 = *(int *)(param_1 + 0x9c);
            break;
          case 0x3a:
            bVar3 = true;
            uVar15 = 1;
            goto LAB_00090b48;
          case -1:
            goto switchD_00090a72_caseD_ffffffff;
          }
        } while( true );
      }
    }
  }
switchD_00090a72_caseD_ffffffff:
  FUN_00094850(param_1);
  *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) | 0x40;
  return 1;
switchD_00090a72_caseD_9:
  FUN_0008ce4c(param_1);
  bVar3 = false;
LAB_00090b48:
  bVar4 = bVar3;
  if (iVar1 != 1) {
    bVar4 = false;
  }
  bVar6 = false;
  if (bVar4) {
LAB_00090b5a:
    if (*(int *)(param_1 + 0xe4) == 0) {
      if (local_3c == 0) {
        builtin_strncpy(param_6,"Bad index triplet",0x12);
        return 0;
      }
LAB_00090dce:
      builtin_strncpy(param_6,"Bad substring qualifier",0x18);
      return 0;
    }
  }
  else {
    bVar6 = false;
    bVar4 = bVar3;
LAB_00090c74:
    if (iVar1 == 2) goto LAB_00090b5a;
  }
LAB_00090b64:
  if (((uVar15 ^ 1) & local_3c) != 0) {
    pcVar12 = "Missing colon in substring qualifier";
LAB_00090b0e:
    uVar16 = *(undefined4 *)(pcVar12 + 4);
    uVar5 = *(undefined4 *)(pcVar12 + 8);
    uVar8 = *(undefined4 *)(pcVar12 + 0xc);
    pcVar13 = pcVar12 + 0x10;
    *(undefined4 *)param_6 = *(undefined4 *)pcVar12;
    *(undefined4 *)(param_6 + 4) = uVar16;
    *(undefined4 *)(param_6 + 8) = uVar5;
    *(undefined4 *)(param_6 + 0xc) = uVar8;
    param_6 = param_6 + 0x10;
LAB_00090b16:
    uVar16 = *(undefined4 *)(pcVar13 + 4);
    uVar5 = *(undefined4 *)(pcVar13 + 8);
    uVar8 = *(undefined4 *)(pcVar13 + 0xc);
    *(undefined4 *)param_6 = *(undefined4 *)pcVar13;
    *(undefined4 *)(param_6 + 4) = uVar16;
    *(undefined4 *)(param_6 + 8) = uVar5;
    *(undefined4 *)(param_6 + 0xc) = uVar8;
    uVar16 = *(undefined4 *)(pcVar13 + 0x14);
    *(undefined4 *)(param_6 + 0x10) = *(undefined4 *)(pcVar13 + 0x10);
    param_6[0x14] = (char)uVar16;
    return 0;
  }
  if (iVar1 != 0) {
    bVar4 = false;
  }
  if (iVar1 == 1) {
    bVar4 = true;
  }
  if ((!bVar4) || (*(int *)(param_1 + 0xe4) != 0)) {
    iVar2 = FUN_0008d3f0(param_1,4,uVar16);
    if (iVar2 != 0) {
      if (local_3c != 0) {
        builtin_strncpy(param_6,"Bad integer substring qualifier",0x20);
        return 0;
      }
      pcVar13 = "Bad integer in index";
      goto LAB_00090b16;
    }
    if (iVar1 == 0) {
      piVar14[1] = *(int *)(param_1 + 0x100);
    }
    else if (iVar1 == 1) {
      piVar14[2] = *(int *)(param_1 + 0x100);
    }
    else if (iVar1 == 2) {
      piVar14[3] = *(int *)(param_1 + 0x100);
      if (!bVar6) goto joined_r0x00090bc0;
      goto LAB_00090d36;
    }
  }
  if (!bVar6) {
    iVar1 = iVar1 + 1;
    if (iVar1 == 3) goto joined_r0x00090bc0;
    goto LAB_00090a26;
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x100);
    piVar14[1] = iVar1;
    if (uVar15 == 0) {
      uVar9 = ((DAT_000c49b0 ^ 0x20) & 0x3f) >> 5;
      if (param_5 == 5) {
        uVar9 = 1;
      }
      if (uVar9 == 0) {
        *(byte *)(param_1 + 0xca) = *(byte *)(param_1 + 0xca) | 2;
        goto LAB_00090bc6;
      }
    }
    piVar14[2] = iVar1;
  }
LAB_00090d36:
  if (uVar15 == 0) goto LAB_00090bc2;
  if (piVar14[1] != piVar14[2]) {
    *param_7 = uVar15;
  }
  goto LAB_00090c4c;
joined_r0x00090bc0:
  if (uVar15 == 0) {
LAB_00090bc2:
    uVar15 = 0;
  }
  else {
LAB_00090c4c:
    if (((int)((uint)*(byte *)(param_1 + 0xca) << 0x1e) < 0) &&
       (*(byte *)(param_1 + 0xca) = *(byte *)(param_1 + 0xca) & 0xfd, local_38 != 0)) {
      piVar10 = param_3;
      do {
        piVar11 = piVar10 + 4;
        piVar10[2] = piVar10[1];
        piVar10 = piVar11;
      } while (piVar14 != piVar11);
    }
    uVar15 = 1;
  }
LAB_00090bc6:
  iVar1 = piVar14[1];
  if (((*(int *)(param_2 + 8) < iVar1) || (iVar1 < *(int *)(param_2 + 4))) ||
     (iVar2 = piVar14[2], *(int *)(param_2 + 8) < iVar2 || iVar2 < *(int *)(param_2 + 4))) {
    if (local_3c == 0) {
      snprintf(param_6,200,"Index %d out of range",local_38 + 1);
      return 0;
    }
    pcVar12 = "Substring out of range";
LAB_00090c96:
    uVar16 = *(undefined4 *)(pcVar12 + 4);
    uVar5 = *(undefined4 *)(pcVar12 + 8);
    uVar8 = *(undefined4 *)(pcVar12 + 0xc);
    *(undefined4 *)param_6 = *(undefined4 *)pcVar12;
    *(undefined4 *)(param_6 + 4) = uVar16;
    *(undefined4 *)(param_6 + 8) = uVar5;
    *(undefined4 *)(param_6 + 0xc) = uVar8;
    uVar16 = *(undefined4 *)(pcVar12 + 0x14);
    *(undefined4 *)(param_6 + 0x10) = *(undefined4 *)(pcVar12 + 0x10);
    *(short *)(param_6 + 0x14) = (short)uVar16;
    param_6[0x16] = (char)((uint)uVar16 >> 0x10);
    return 0;
  }
  local_38 = local_38 + 1;
  if (piVar14[3] == 0 || piVar14[3] * (iVar2 - iVar1) < 0) {
    snprintf(param_6,200,"Bad range in index %d",local_38);
    return 0;
  }
  param_2 = param_2 + 0xc;
  *piVar14 = iVar1;
  piVar14 = piVar14 + 4;
  if (param_4 <= local_38) goto LAB_00090c28;
  goto LAB_00090a22;
}
