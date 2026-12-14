// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00099df8、FUN_0005ab58，操作全局量 LAB_0005bf00、LAB_0005bada，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005b82c
// 地址：0x5b82c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined8 FUN_0005b82c(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_r1;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  int local_ec;
  uint *local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  int local_d8;
  uint local_d4;
  int local_d0;
  uint local_cc;
  int local_c4;
  uint local_c0;
  uint local_b4;
  int local_b0;
  int local_ac;
  int local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  undefined1 auStack_90 [108];

  local_d4 = param_1[0x58a];
  local_94 = local_d4 & 0x20;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  if (param_1[0x18] == 0) {
    FUN_0009a184(param_1 + 0x11,param_1[0x10]);
  }
  else if (param_1[0x10] != 0) {
    FUN_00099f5c(param_1 + 0x11,param_1[0xf]);
  }
  piVar13 = param_1 + 0x11;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  iVar1 = FUN_0009a1c8(piVar13);
  if (iVar1 < 1) {
    param_1[0x582] = local_a0;
    local_c0 = local_9c;
LAB_0005bf00:
    iVar1 = 0x101;
    local_a0 = local_9c;
joined_r0x0005bad6:
    if (local_94 == 0) {
LAB_0005bada:
      *param_2 = local_c0;
      return CONCAT44(local_a0,iVar1);
    }
LAB_0005bf08:
    param_1[0x58a] = param_1[0x58a] | 0x20;
LAB_0005bf14:
    *param_2 = local_c0;
    if (iVar1 != 0x102) {
      return CONCAT44(local_a0,iVar1);
    }
LAB_0005bfea:
    param_1[0x58a] = param_1[0x58a] & 0xfffffffe;
    return CONCAT44(local_a0,0x102);
  }
  bVar17 = (param_1[0x58a] & 10U) != 0;
  if (bVar17) {
    local_98 = param_1[0x58a] & 1;
  }
  else {
    local_98 = 0;
  }
  if (bVar17) {
    local_98 = 1 - local_98;
  }
  if (*param_1 == 2) {
    uVar15 = 0xc;
    local_cc = 0xfff;
    local_dc = 0xfff;
  }
  else if (*param_1 == 10) {
    uVar15 = 0xb;
    local_cc = 0x7ff;
    local_dc = 0x2b7;
  }
  else {
    local_cc = 0;
    uVar15 = 0;
    local_dc = 0;
  }
  piVar11 = param_1 + 0x583;
  local_d4 = local_d4 & 0x15;
  iVar1 = 0;
  local_c4 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_d8 = 0;
  local_c0 = 0;
  local_d0 = -1;
LAB_0005b8e4:
  if (param_1[0x18] == 0) goto LAB_0005bc1e;
LAB_0005b8f0:
  local_e0 = local_9c;
  if (param_1[0x10] != 0) {
    FUN_00099f5c(piVar13,param_1[0xf]);
  }
  do {
    param_1[0x10] = 0;
    param_1[0xf] = 0;
    uVar2 = FUN_0009a1c8(piVar13);
    iVar14 = *piVar11;
    if (iVar14 == 0) {
      if ((int)(uVar2 - uVar15) < 8) {
        local_e4 = local_a0;
        local_9c = 0;
        goto LAB_0005b924;
      }
      iVar1 = param_1[0x10];
      uVar10 = uVar15 - iVar1;
      uVar9 = 0;
      if ((int)uVar10 < 1) {
        uVar10 = param_1[0xf];
      }
      else {
        if (uVar10 != 0x20) {
          uVar9 = param_1[0xf] << (uVar10 & 0xff);
        }
        uVar10 = FUN_00099df8(piVar13);
        iVar1 = param_1[0x10] + 0x20;
        param_1[0xf] = uVar10;
      }
      uVar7 = iVar1 - uVar15;
      param_1[0x10] = uVar7;
      uVar9 = (uVar10 >> (uVar7 & 0xff) | uVar9) & (&DAT_000c5e24)[uVar15];
      if (-1 < param_1[0x58a] << 0x1f) {
        if (local_dc != uVar9) {
          iVar1 = (uVar2 - 8) - uVar15;
          do {
            uVar2 = 8 - uVar7;
            uVar10 = 0;
            if ((int)uVar2 < 1) {
              uVar6 = param_1[0xf];
            }
            else {
              if (uVar2 == 0x20) {
                uVar10 = 0;
              }
              else {
                uVar10 = param_1[0xf] << (uVar2 & 0xff);
              }
              uVar6 = FUN_00099df8(piVar13);
              uVar7 = param_1[0x10] + 0x20;
              param_1[0xf] = uVar6;
            }
            uVar7 = uVar7 - 8;
            uVar2 = uVar15 + iVar1;
            param_1[0x10] = uVar7;
            uVar9 = (uVar6 >> (uVar7 & 0xff) | uVar10) & 0xff | local_cc & uVar9 << 8;
            if (iVar1 < 8) goto LAB_0005bd54;
            iVar1 = iVar1 + -8;
          } while (local_dc != uVar9);
        }
LAB_0005bda2:
        iVar14 = *piVar11;
        local_9c = uVar15;
        goto LAB_0005bb18;
      }
LAB_0005bd54:
      if (local_dc == uVar9) goto LAB_0005bda2;
      local_e4 = local_a0;
      iVar14 = *piVar11;
      local_9c = uVar15;
      goto LAB_0005bc7a;
    }
    local_9c = 0;
    local_e4 = local_a0;
    if (iVar1 == 0) {
LAB_0005bb18:
      local_e4 = local_a0;
      iVar1 = FUN_0005ab58(param_1,param_1 + 0xf,uVar15,local_d4,&local_a0,&local_98,&local_a4,
                           &local_94,&local_9c);
      if (5 < iVar1 - 0x200U) {
        if (iVar1 != 0) {
          if (iVar1 != 0x101) {
            if (iVar1 != 0x102) goto LAB_0005bb66;
            goto LAB_0005bc7a;
          }
LAB_0005b924:
          iVar1 = 0x101;
          param_1[0x583] = 0;
          goto LAB_0005b930;
        }
        if (0x3fff9 < (int)(local_9c + local_a4)) {
LAB_0005bc7a:
          uVar9 = uVar2 & 7;
          if (-1 < (int)-uVar2) {
            uVar9 = -(-uVar2 & 7);
          }
          uVar9 = (8 - local_9c) + uVar9;
          *piVar11 = 0;
          if (-1 < (int)uVar9) goto LAB_0005bc96;
          iVar1 = param_1[0x10];
          uVar2 = iVar1 - uVar9;
          uVar10 = param_1[0x18];
          if (uVar2 < 0x20) {
            if (uVar10 == 0) {
              param_1[0x10] = uVar2;
              FUN_0009a184(piVar13,uVar2,0);
              param_1[0xf] = 0;
              param_1[0x10] = 0;
              goto LAB_0005bcbe;
            }
LAB_0005be2c:
            if (iVar1 != 0) {
              FUN_00099f5c(piVar13,param_1[0xf],iVar1);
              uVar10 = param_1[0x18];
            }
          }
          else {
            if (uVar10 != 0) goto LAB_0005be2c;
            FUN_0009a184(piVar13,iVar1,0);
            uVar10 = param_1[0x18];
          }
          param_1[0x10] = 0;
          param_1[0xf] = 0;
          FUN_0009a184(piVar13,-uVar9,uVar10 & 0xff);
          goto LAB_0005bcbe;
        }
        if ((int)(uVar2 - local_9c) < local_a4) goto LAB_0005b924;
LAB_0005bb66:
        if (local_98 != 0) {
          if ((param_1[0x58a] & 10U) == 8) {
            if (iVar1 != 0 || local_d0 != -1) goto LAB_0005bc36;
            if (param_1[0x18] == 0) {
              FUN_0009a184(piVar13,param_1[0x10]);
            }
            else if (param_1[0x10] != 0) {
              FUN_00099f5c(piVar13,param_1[0xf]);
            }
            param_1[0x10] = 0;
            param_1[0xf] = 0;
            local_d0 = FUN_0009a1c8(piVar13);
            local_ac = param_1[0x580];
            local_b0 = *piVar11;
            local_b4 = local_a0;
            local_c0 = local_9c;
            memcpy(auStack_90,param_1 + 0x1a,0x68);
            if (local_d0 != -1) goto LAB_0005bc3e;
            goto LAB_0005bc46;
          }
          goto LAB_0005bb7e;
        }
LAB_0005c0aa:
        if (local_d0 == -1) {
          if ((param_1[0x58a] & 0x15U) == 0 && iVar1 == 0) goto LAB_0005b9ba;
        }
        else {
          if (iVar1 != 0 || local_94 != 0) goto LAB_0005b938;
          iVar1 = 0;
          if ((param_1[0x58a] & 0x15U) == 0) goto LAB_0005b9ba;
        }
        goto LAB_0005ba6a;
      }
      uVar15 = uVar2 & 7;
      if (-1 < (int)-uVar2) {
        uVar15 = -(-uVar2 & 7);
      }
      uVar15 = (8 - local_9c) + uVar15;
      uVar2 = param_1[0x10];
      local_c0 = local_9c;
      if ((int)uVar15 < 0) {
        uVar10 = uVar2 - uVar15;
        uVar9 = param_1[0x18];
        if (uVar10 < 0x20) {
          if (uVar9 == 0) {
            param_1[0x10] = uVar10;
            FUN_0009a184(piVar13,uVar10);
            param_1[0xf] = 0;
            param_1[0x10] = 0;
            local_c0 = local_9c;
            goto LAB_0005c166;
          }
LAB_0005c2a4:
          if (uVar2 != 0) {
            FUN_00099f5c(piVar13,param_1[0xf],uVar2);
            uVar9 = param_1[0x18];
          }
        }
        else {
          if (uVar9 != 0) goto LAB_0005c2a4;
          FUN_0009a184(piVar13);
          uVar9 = param_1[0x18];
        }
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        FUN_0009a184(piVar13,-uVar15,uVar9 & 0xff);
        local_c0 = local_9c;
      }
      else {
        if (uVar15 < uVar2) {
          if (param_1[0x18] == 0) {
            param_1[0x10] = uVar2 - uVar15;
            goto LAB_0005c166;
          }
LAB_0005c146:
          FUN_00099f5c(piVar13,param_1[0xf],uVar2);
          uVar9 = param_1[0x18];
        }
        else {
          uVar9 = param_1[0x18];
          if (uVar9 == 0) {
            FUN_0009a184(piVar13);
            uVar9 = param_1[0x18];
          }
          else if (uVar2 != 0) goto LAB_0005c146;
        }
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        FUN_0009a1a4(piVar13,uVar15,uVar9 & 0xff);
        local_c0 = local_9c;
      }
LAB_0005c166:
      param_1[0x582] = local_a0;
      if (local_94 == 0) goto LAB_0005bada;
      goto LAB_0005bf08;
    }
    if (iVar1 != 0x102) goto LAB_0005bb66;
    uVar9 = uVar2 & 7;
    if (-1 < (int)-uVar2) {
      uVar9 = -(-uVar2 & 7);
    }
    uVar9 = uVar9 + 8;
    *piVar11 = 0;
LAB_0005bc96:
    uVar2 = param_1[0x10];
    if (uVar9 < uVar2) {
      if (param_1[0x18] != 0) {
LAB_0005bca4:
        FUN_00099f5c(piVar13,param_1[0xf],uVar2);
        uVar10 = param_1[0x18];
        goto LAB_0005bcb0;
      }
      param_1[0x10] = uVar2 - uVar9;
    }
    else {
      uVar10 = param_1[0x18];
      if (uVar10 == 0) {
        FUN_0009a184(piVar13);
        uVar10 = param_1[0x18];
      }
      else if (uVar2 != 0) goto LAB_0005bca4;
LAB_0005bcb0:
      param_1[0x10] = 0;
      param_1[0xf] = 0;
      FUN_0009a1a4(piVar13,uVar9,uVar10 & 0xff);
    }
LAB_0005bcbe:
    local_e8 = (uint *)(param_1 + 0x58a);
    local_9c = 0;
    if (local_98 != 0) {
      if ((*local_e8 & 10) != 8) goto LAB_0005bc0e;
      iVar1 = 0x102;
LAB_0005bc36:
      if (local_d0 == -1) {
        local_d4 = 1;
LAB_0005bb7e:
        if (iVar1 == 0) {
          uVar2 = param_1[0x10];
          if (uVar2 <= local_a0) goto LAB_0005bc52;
LAB_0005bb8c:
          if (param_1[0x18] != 0) {
LAB_0005bb94:
            uVar9 = local_a0;
            FUN_00099f5c(piVar13,param_1[0xf],uVar2);
            uVar10 = param_1[0x18];
            goto LAB_0005bba0;
          }
          iVar3 = uVar2 - local_a0;
          param_1[0x10] = iVar3;
LAB_0005bd76:
          FUN_0009a184(piVar13,iVar3,0);
LAB_0005bbc4:
          local_d8 = local_d8 + 1;
          param_1[0x10] = 0;
          param_1[0xf] = 0;
          local_c4 = FUN_0009a1c8(piVar13);
          FUN_0005a6d8(param_1);
          if (param_1[0x18] == 0) {
            FUN_0009a184(piVar13,param_1[0x10]);
          }
          else if (param_1[0x10] != 0) {
            FUN_00099f5c(piVar13,param_1[0xf]);
          }
          param_1[0x10] = 0;
          param_1[0xf] = 0;
          iVar3 = FUN_0009a1c8(piVar13);
          local_c4 = local_c4 - iVar3;
          if (local_98 == 0) {
            if (iVar1 != 0x102) goto LAB_0005c0aa;
            goto LAB_0005bc04;
          }
        }
        goto LAB_0005b8e4;
      }
LAB_0005bc3e:
      if (local_94 == 0 && iVar1 == 0) {
LAB_0005bc46:
        uVar2 = param_1[0x10];
        local_d4 = 1;
        if (local_a0 < uVar2) goto LAB_0005bb8c;
LAB_0005bc52:
        uVar9 = local_a0;
        uVar10 = param_1[0x18];
        if (uVar10 == 0) {
          FUN_0009a184(piVar13);
          uVar10 = param_1[0x18];
        }
        else if (uVar2 != 0) goto LAB_0005bb94;
LAB_0005bba0:
        param_1[0x10] = 0;
        param_1[0xf] = 0;
        FUN_0009a1a4(piVar13,uVar9,uVar10 & 0xff);
        if (param_1[0x18] == 0) {
          iVar3 = param_1[0x10];
          goto LAB_0005bd76;
        }
        if (param_1[0x10] != 0) {
          FUN_00099f5c(piVar13,param_1[0xf]);
        }
        goto LAB_0005bbc4;
      }
      if (iVar1 == 0x102) {
        param_1[0x582] = local_a0;
        param_1[0x589] = 0;
        *param_2 = local_9c;
        goto LAB_0005bfea;
      }
LAB_0005b938:
      if (param_1[0x18] == 0) {
        FUN_0009a184(piVar13,param_1[0x10]);
      }
      else if (param_1[0x10] != 0) {
        FUN_00099f5c(piVar13,param_1[0xf]);
      }
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      iVar1 = FUN_0009a1c8(piVar13);
      uVar15 = param_1[0x10];
      uVar2 = iVar1 - local_d0;
      if ((int)uVar2 < 0) {
        uVar10 = param_1[0x18];
        uVar9 = (local_d0 + uVar15) - iVar1;
        if (uVar9 < 0x20) {
          if (uVar10 == 0) {
            param_1[0x10] = uVar9;
            FUN_0009a184(piVar13,uVar9);
            param_1[0xf] = 0;
            param_1[0x10] = 0;
            goto LAB_0005b988;
          }
LAB_0005c1ac:
          if (uVar15 != 0) {
            FUN_00099f5c(piVar13,param_1[0xf],uVar15);
            uVar10 = param_1[0x18];
          }
        }
        else {
          if (uVar10 != 0) goto LAB_0005c1ac;
          FUN_0009a184(piVar13);
          uVar10 = param_1[0x18];
        }
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        FUN_0009a184(piVar13,-uVar2,uVar10 & 0xff);
      }
      else {
        if (uVar2 < uVar15) {
          if (param_1[0x18] == 0) {
            param_1[0x10] = (local_d0 + uVar15) - iVar1;
            goto LAB_0005b988;
          }
LAB_0005b96c:
          FUN_00099f5c(piVar13,param_1[0xf],uVar15);
          uVar9 = param_1[0x18];
        }
        else {
          uVar9 = param_1[0x18];
          if (uVar9 == 0) {
            FUN_0009a184(piVar13);
            uVar9 = param_1[0x18];
          }
          else if (uVar15 != 0) goto LAB_0005b96c;
        }
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        FUN_0009a1a4(piVar13,uVar2,uVar9 & 0xff);
      }
LAB_0005b988:
      memcpy(param_1 + 0x1a,auStack_90,0x68);
      param_1[0x583] = local_b0;
      param_1[0x580] = local_ac;
      local_a0 = local_b4;
      local_9c = local_c0;
      if ((param_1[0x58a] & 0x15U) == 0) {
        local_d8 = 0;
LAB_0005b9ba:
        iVar3 = FUN_0005b7b8(param_1);
        if (param_1[0x18] == 0) {
          FUN_0009a184(piVar13,param_1[0x10]);
        }
        else if (param_1[0x10] != 0) {
          FUN_00099f5c(piVar13,param_1[0xf]);
        }
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        iVar4 = FUN_0009a1c8(piVar13);
        iVar12 = param_1[0x584];
        iVar1 = 0;
        if (iVar12 != 0) {
          if (param_1[0x588] != 0) {
            iVar16 = param_1[0x250];
            iVar1 = param_1[0x24f];
            if (iVar1 == 0 || iVar16 == 0) {
              local_ec = param_1[0x589];
            }
            else {
              local_ec = param_1[0x589];
              iVar5 = FUN_000a90b0(iVar1 * param_1[0x588] + iVar16 * 1000 + -1);
              iVar1 = FUN_000a90b0(iVar12 * iVar16 + iVar1 + -1,iVar1);
              if ((*param_1 - 1U < 10) && ((1 << (*param_1 - 1U & 0xff) & 0x263U) != 0)) {
                iVar3 = iVar3 + 0x1f;
              }
              iVar3 = iVar1 * ((iVar5 - local_ec) + -1) + iVar3;
              if (0x3fff9 < iVar3) {
                iVar1 = 0x102;
                goto LAB_0005ba6a;
              }
              if (iVar3 <= iVar4 - local_a4) goto LAB_0005ba68;
            }
            param_1[0x589] = local_ec + 1;
            goto LAB_0005c00c;
          }
LAB_0005ba68:
          iVar1 = 0;
        }
LAB_0005ba6a:
        param_1[0x589] = 0;
        if (local_d8 != 0) {
          iVar3 = param_1[0x10];
          goto LAB_0005ba7c;
        }
        param_1[0x582] = local_a0;
        local_c0 = local_9c;
        if (iVar1 != 0) {
          local_a0 = local_9c;
          if (local_94 != 0) goto LAB_0005bf08;
          goto LAB_0005bf14;
        }
      }
      else {
        local_9c = 0x1608;
        param_1[0x582] = local_b4;
        param_1[0x589] = 0;
      }
LAB_0005bac4:
      iVar1 = 0;
      param_1[0x58a] = param_1[0x58a] | 1;
      local_a0 = local_9c;
      goto joined_r0x0005bad6;
    }
LAB_0005bc04:
    local_e8 = (uint *)(param_1 + 0x58a);
    if ((int)(*local_e8 << 0x1f) < 0) {
      iVar1 = 0x102;
LAB_0005b930:
      if (local_d0 != -1) goto LAB_0005b938;
      if (iVar1 != 0x101) goto LAB_0005ba6a;
LAB_0005c00c:
      uVar15 = local_9c;
      iVar1 = param_1[0x10];
      uVar2 = local_9c + iVar1;
      if (uVar2 < 0x20) {
        iVar3 = param_1[0x18];
        if (iVar3 != 0) goto LAB_0005c020;
        param_1[0x10] = uVar2;
        FUN_0009a184(piVar13,uVar2,0);
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = param_1[0x18];
        if (iVar3 == 0) {
          FUN_0009a184(piVar13);
          uVar8 = (undefined1)param_1[0x18];
        }
        else {
LAB_0005c020:
          uVar8 = (undefined1)iVar3;
          if (iVar1 != 0) {
            FUN_00099f5c(piVar13,param_1[0xf],iVar1);
            uVar8 = (undefined1)param_1[0x18];
          }
        }
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        FUN_0009a184(piVar13,uVar15,uVar8);
        iVar3 = param_1[0x10];
      }
      local_9c = 0;
      if (local_d8 != 0) {
        iVar1 = 0x101;
LAB_0005ba7c:
        uVar2 = param_1[0x18];
        uVar15 = local_c4 + local_e4 + iVar3;
        if (uVar15 < 0x20) {
          if (uVar2 != 0) goto LAB_0005ba94;
          param_1[0x10] = uVar15;
          FUN_0009a184(piVar13);
          param_1[0xf] = 0;
          param_1[0x10] = 0;
        }
        else {
          if (uVar2 == 0) {
            FUN_0009a184(piVar13,iVar3);
            uVar2 = param_1[0x18];
          }
          else {
LAB_0005ba94:
            if (iVar3 != 0) {
              FUN_00099f5c(piVar13,param_1[0xf],iVar3);
              uVar2 = param_1[0x18];
            }
          }
          param_1[0xf] = 0;
          param_1[0x10] = 0;
          FUN_0009a184(piVar13,local_c4 + local_e4,uVar2 & 0xff);
        }
        if (iVar1 == 0) {
          param_1[0x582] = local_a0;
          local_c0 = local_9c;
        }
        else {
          param_1[0x583] = iVar14;
          local_c0 = local_e0;
          param_1[0x582] = local_e4;
          local_9c = local_e0;
        }
        goto LAB_0005bac4;
      }
      param_1[0x582] = local_a0;
      if (param_1[0x18] == 0) {
        FUN_0009a184(piVar13,iVar3,0);
      }
      else if (iVar3 != 0) {
        FUN_00099f5c(piVar13,param_1[0xf],iVar3);
      }
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      uVar15 = FUN_0009a1c8(piVar13);
      if (uVar15 < 0x3fff9 - (uint)(param_1[0x588] * param_1[0x584]) / 1000) {
        local_c0 = local_9c;
        local_9c = param_1[0x588] * param_1[0x584] * 0x10624dd3;
        goto LAB_0005bf00;
      }
      uVar15 = param_1[0x10];
      if (uVar15 < 9) {
        uVar2 = param_1[0x18];
        if (uVar2 == 0) {
          FUN_0009a184(piVar13);
          uVar2 = param_1[0x18];
        }
        else if (uVar15 != 0) goto LAB_0005bfb4;
LAB_0005bfc0:
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        FUN_0009a1a4(piVar13,8,uVar2 & 0xff);
        local_a0 = extraout_r1;
      }
      else {
        if (param_1[0x18] != 0) {
LAB_0005bfb4:
          FUN_00099f5c(piVar13,param_1[0xf],uVar15);
          uVar2 = param_1[0x18];
          goto LAB_0005bfc0;
        }
        local_a0 = uVar15 - 8;
        param_1[0x10] = local_a0;
      }
      if (local_94 == 0) {
        *param_2 = local_9c;
      }
      else {
        param_1[0x58a] = param_1[0x58a] | 0x20;
        *param_2 = local_9c;
        local_a0 = local_9c;
      }
      goto LAB_0005bfea;
    }
LAB_0005bc0e:
    iVar1 = 0x102;
    if (param_1[0x18] != 0) goto LAB_0005b8f0;
LAB_0005bc1e:
    local_e0 = local_9c;
    FUN_0009a184(piVar13,param_1[0x10]);
  } while( true );
}
