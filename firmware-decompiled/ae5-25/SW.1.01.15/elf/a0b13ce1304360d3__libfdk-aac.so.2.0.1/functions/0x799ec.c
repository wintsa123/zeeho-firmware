// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00099df8、FUN_000784dc、FUN_000a8b30、FUN_00077e10、memcpy，操作全局量 LAB_00079a20、LAB_00079ed8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000799ec
// 地址：0x799ec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000799ec(int param_1,int param_2,int param_3,int param_4,char param_5,uint *param_6,int param_7,
            uint param_8,undefined4 param_9)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  byte bVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  uint *puVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  uint local_44;
  int local_3c;

  if (param_3 == 0) {
    local_44 = param_8 & 0xc;
    if (local_44 == 0) {
      iVar18 = 1;
      goto LAB_00079a20;
    }
    if ((int)(param_8 << 0x1e) < 0) {
LAB_00079ed8:
      uVar7 = param_6[1];
      if (0 < (int)(1 - uVar7)) {
        uVar19 = FUN_00099df8(param_6 + 2);
        uVar7 = param_6[1] + 0x20;
        *param_6 = uVar19;
      }
      param_6[1] = uVar7 - 1;
      *(undefined4 *)(param_2 + 0x40) = 0;
      if (local_44 == 0) goto LAB_0007a308;
    }
    else {
      *(undefined4 *)(param_2 + 0x40) = 0;
    }
    if ((int)(param_8 << 0x17) < 0) {
      uVar7 = param_6[1];
      uVar19 = 0;
      local_3c = 1;
LAB_00079e0e:
      if (uVar7 == 0) {
        uVar7 = FUN_00099df8(param_6 + 2);
        param_6[1] = 0x1f;
        uVar20 = uVar7 >> 0x1f;
        *param_6 = uVar7;
      }
      else {
        param_6[1] = uVar7 - 1;
        uVar20 = *param_6 >> (uVar7 - 1 & 0xff) & 1;
      }
      *(char *)(param_2 + 0x3ff) = (char)uVar20;
      if (uVar20 == 0) {
        if (param_6[1] == 0) {
          uVar7 = FUN_00099df8(param_6 + 2);
          param_6[1] = 0x1f;
          bVar4 = (byte)(uVar7 >> 0x1f);
          *param_6 = uVar7;
        }
        else {
          uVar7 = param_6[1] - 1;
          param_6[1] = uVar7;
          bVar4 = (byte)(*param_6 >> (uVar7 & 0xff)) & 1;
        }
        *(byte *)(param_2 + 0x400) = bVar4;
        uVar7 = param_6[1];
        if (uVar7 == 0) {
          uVar20 = FUN_00099df8(param_6 + 2);
          *param_6 = uVar20;
          param_6[1] = 0x1f;
          if ((int)uVar20 < 0) {
            uVar7 = 0x18;
            bVar4 = 0;
            goto LAB_0007a49c;
          }
        }
        else {
          uVar20 = *param_6;
          uVar5 = uVar7 - 1;
          param_6[1] = uVar5;
          if ((uVar20 >> (uVar5 & 0xff) & 1) != 0) {
            uVar5 = 7 - uVar5;
            bVar4 = 0;
            if ((int)uVar5 < 1) {
              uVar7 = uVar7 - 8;
            }
            else {
              bVar4 = 0;
              if (uVar5 != 0x20) {
                bVar4 = (byte)(uVar20 << (uVar5 & 0xff));
              }
              uVar20 = FUN_00099df8(param_6 + 2);
              uVar7 = param_6[1] + 0x19;
              *param_6 = uVar20;
            }
LAB_0007a49c:
            param_6[1] = uVar7;
            *(byte *)(param_2 + 0x401) = ((byte)(uVar20 >> (uVar7 & 0xff)) | bVar4) & 0x7f;
            goto LAB_00079e66;
          }
        }
        *(undefined1 *)(param_2 + 0x401) = 0;
      }
      else {
        *(undefined2 *)(param_2 + 0x400) = 0;
      }
LAB_00079e66:
      if (local_3c == 2) {
        if (uVar19 == 0) {
          if (param_6[1] == 0) {
            uVar7 = FUN_00099df8(param_6 + 2);
            param_6[1] = 0x1f;
            uVar19 = uVar7 >> 0x1f;
            *param_6 = uVar7;
          }
          else {
            uVar7 = param_6[1] - 1;
            param_6[1] = uVar7;
            uVar19 = *param_6 >> (uVar7 & 0xff) & 1;
          }
          *(char *)(param_3 + 0x3ff) = (char)uVar19;
          if (uVar19 == 0) {
            if (param_6[1] == 0) {
              uVar7 = FUN_00099df8(param_6 + 2);
              param_6[1] = 0x1f;
              *param_6 = uVar7;
              bVar4 = (byte)(uVar7 >> 0x1f);
            }
            else {
              uVar7 = param_6[1] - 1;
              param_6[1] = uVar7;
              bVar4 = (byte)(*param_6 >> (uVar7 & 0xff)) & 1;
            }
            *(byte *)(param_3 + 0x400) = bVar4;
            uVar7 = param_6[1];
            if (uVar7 == 0) {
              uVar19 = FUN_00099df8(param_6 + 2);
              *param_6 = uVar19;
              param_6[1] = 0x1f;
              if ((int)uVar19 < 0) {
                uVar7 = 0x18;
                bVar4 = 0;
                goto LAB_0007a74a;
              }
            }
            else {
              uVar19 = *param_6;
              uVar20 = uVar7 - 1;
              param_6[1] = uVar20;
              if ((int)((uVar19 >> (uVar20 & 0xff)) << 0x1f) < 0) {
                uVar20 = 7 - uVar20;
                bVar4 = 0;
                if ((int)uVar20 < 1) {
                  uVar7 = uVar7 - 8;
                }
                else {
                  bVar4 = 0;
                  if (uVar20 != 0x20) {
                    bVar4 = (byte)(uVar19 << (uVar20 & 0xff));
                  }
                  uVar19 = FUN_00099df8(param_6 + 2);
                  uVar7 = param_6[1] + 0x19;
                  *param_6 = uVar19;
                }
LAB_0007a74a:
                param_6[1] = uVar7;
                *(byte *)(param_3 + 0x401) = ((byte)(uVar19 >> (uVar7 & 0xff)) | bVar4) & 0x7f;
                goto LAB_00079f2c;
              }
            }
            *(undefined1 *)(param_3 + 0x401) = 0;
          }
          else {
            *(undefined2 *)(param_3 + 0x400) = 0;
          }
        }
        else {
          *(undefined1 *)(param_3 + 0x3ff) = *(undefined1 *)(param_2 + 0x3ff);
          *(undefined1 *)(param_3 + 0x400) = *(undefined1 *)(param_2 + 0x400);
          *(undefined1 *)(param_3 + 0x401) = *(undefined1 *)(param_2 + 0x401);
        }
      }
      else {
        local_3c = 1;
      }
    }
    else {
      local_3c = 1;
LAB_00079f20:
      *(undefined1 *)(param_2 + 0x3ff) = 1;
      *(undefined2 *)(param_2 + 0x400) = 0;
    }
LAB_00079f2c:
    if (*(char *)(param_1 + 0x25) != '\0') goto LAB_00079f36;
LAB_00079a98:
    iVar18 = FUN_000784dc(param_6,param_1,param_2,param_8);
    if (iVar18 == 0) {
      return 0;
    }
  }
  else {
    local_44 = param_8 & 0xc;
    if (local_44 == 0) {
      iVar18 = 2;
LAB_00079a20:
      uVar7 = param_6[1];
      uVar19 = 1 - uVar7;
      if ((int)uVar19 < 1) {
        uVar19 = *param_6;
        uVar20 = 0;
      }
      else {
        if (uVar19 == 0x20) {
          uVar20 = 0;
        }
        else {
          uVar20 = *param_6 << (uVar19 & 0xff);
        }
        uVar19 = FUN_00099df8(param_6 + 2);
        uVar7 = param_6[1] + 0x20;
        *param_6 = uVar19;
      }
      uVar7 = uVar7 - 1;
      param_6[1] = uVar7;
      if (((uVar19 >> (uVar7 & 0xff) | uVar20) & 1) == 0) {
LAB_00079a66:
        if (iVar18 == 2) {
          local_44 = 0;
          goto LAB_00079d6c;
        }
        if ((param_8 & 2) != 0) {
          local_44 = 0;
          goto LAB_00079ed8;
        }
        *(undefined4 *)(param_2 + 0x40) = 0;
        local_3c = 1;
      }
      else {
        if (0 < (int)(4 - uVar7)) {
          uVar19 = FUN_00099df8(param_6 + 2);
          uVar7 = param_6[1] + 0x20;
          *param_6 = uVar19;
        }
        uVar7 = uVar7 - 4;
        param_6[1] = uVar7;
        uVar19 = (param_8 & 3) >> 1;
        if (iVar18 == 2) {
          uVar19 = 1;
        }
        if (uVar19 != 0) {
          if (0 < (int)(4 - uVar7)) {
            uVar19 = FUN_00099df8(param_6 + 2);
            uVar7 = param_6[1] + 0x20;
            *param_6 = uVar19;
          }
          param_6[1] = uVar7 - 4;
          goto LAB_00079a66;
        }
        *(undefined4 *)(param_2 + 0x40) = 0;
LAB_0007a308:
        local_3c = 1;
      }
    }
    else {
LAB_00079d6c:
      uVar7 = param_6[1];
      uVar19 = 1 - uVar7;
      if ((int)uVar19 < 1) {
        uVar19 = *param_6;
        uVar20 = 0;
      }
      else {
        if (uVar19 == 0x20) {
          uVar20 = 0;
        }
        else {
          uVar20 = *param_6 << (uVar19 & 0xff);
        }
        uVar19 = FUN_00099df8(param_6 + 2);
        uVar7 = param_6[1] + 0x20;
        *param_6 = uVar19;
      }
      uVar7 = uVar7 - 1;
      param_6[1] = uVar7;
      uVar19 = (uVar19 >> (uVar7 & 0xff) | uVar20) & 1;
      if (uVar19 == 0) {
        *(undefined4 *)(param_2 + 0x40) = 0;
        *(undefined4 *)(param_3 + 0x40) = 0;
      }
      else {
        *(undefined4 *)(param_2 + 0x40) = 1;
        *(undefined4 *)(param_3 + 0x40) = 2;
      }
      if (local_44 != 0) {
        if ((param_8 & 0x100) != 0) {
          local_3c = 2;
          goto LAB_00079e0e;
        }
        *(undefined2 *)(param_3 + 0x400) = 0;
        local_3c = 2;
        *(undefined1 *)(param_3 + 0x3ff) = 1;
        goto LAB_00079f20;
      }
      local_3c = 2;
      *(undefined2 *)(param_3 + 0x400) = 0;
      *(undefined1 *)(param_3 + 0x3ff) = 1;
    }
    *(undefined2 *)(param_2 + 0x400) = 0;
    local_44 = 0;
    *(undefined1 *)(param_2 + 0x3ff) = 1;
    if (*(char *)(param_1 + 0x25) == '\0') goto LAB_00079a98;
LAB_00079f36:
    uVar7 = param_6[1];
    uVar19 = 4 - uVar7;
    if ((int)uVar19 < 1) {
      uVar19 = *param_6;
      uVar20 = 0;
    }
    else {
      if (uVar19 == 0x20) {
        uVar20 = 0;
      }
      else {
        uVar20 = *param_6 << (uVar19 & 0xff);
      }
      uVar19 = FUN_00099df8(param_6 + 2);
      uVar7 = param_6[1] + 0x20;
      *param_6 = uVar19;
    }
    uVar5 = uVar7 - 4;
    param_6[1] = uVar5;
    uVar20 = (uVar19 >> (uVar5 & 0xff) | uVar20) & 0xf;
    if (uVar5 == 0) {
      uVar7 = FUN_00099df8(param_6 + 2);
      param_6[1] = 0x1f;
      *param_6 = uVar7;
      uVar7 = uVar7 >> 0x1f;
    }
    else {
      param_6[1] = uVar7 - 5;
      uVar7 = uVar19 >> (uVar7 - 5 & 0xff) & 1;
    }
    *(undefined1 *)(param_2 + 0x17) = 0xff;
    uVar19 = 0;
    *(char *)(param_2 + 0x1f) = (char)uVar20;
    *(undefined1 *)(param_2 + 5) = 1;
    *(undefined1 *)(param_2 + 0x18) = 1;
    *(undefined1 *)(param_2 + 0xf) = 0;
    if (uVar7 == 0) {
      *(undefined1 *)(param_2 + 0x20) = 0;
    }
    else {
      uVar5 = param_6[1];
      uVar7 = 2 - uVar5;
      if ((int)uVar7 < 1) {
        uVar7 = *param_6;
        uVar19 = 0;
      }
      else {
        if (uVar7 != 0x20) {
          uVar19 = *param_6 << (uVar7 & 0xff);
        }
        uVar7 = FUN_00099df8(param_6 + 2);
        uVar5 = param_6[1] + 0x20;
        *param_6 = uVar7;
      }
      param_6[1] = uVar5 - 2;
      uVar7 = ((uVar7 >> (uVar5 - 2 & 0xff) | uVar19) & 3) + 1;
      if (3 < uVar7) {
        *(undefined1 *)(param_2 + 0x20) = 0;
        return 0;
      }
      *(char *)(param_2 + 0x20) = (char)uVar7;
    }
    if (uVar20 != 0) {
      *(undefined1 *)(param_2 + 5) = 2;
      *(undefined1 *)(param_2 + 0x18) = 2;
      FUN_000a8b30(param_2 + 0xf,8);
    }
    if (*(char *)(param_1 + 0x25) != '\0') {
      bVar4 = *(byte *)(param_4 + 0x99);
      if (bVar4 != 0) {
        bVar4 = *(char *)((uint)bVar4 + param_4 + 0x9a) - 0x10;
      }
      bVar2 = *(byte *)(param_2 + 5);
      iVar18 = param_2 + (uint)bVar2;
      *(byte *)(param_2 + 6) = bVar4;
      *(char *)(iVar18 + 6) = *(char *)(param_2 + 0x20) + '\x10';
      if (bVar2 == 2) {
        *(undefined1 *)(param_2 + 7) = *(undefined1 *)(param_2 + 0x1f);
        if (param_5 == '\0') {
          *(undefined1 *)(param_2 + 0x1c) = *(undefined1 *)(param_2 + 6);
          *(undefined1 *)(param_2 + 0x1d) = *(undefined1 *)(param_2 + 7);
        }
        else {
          *(undefined1 *)(param_2 + 0x1d) = *(undefined1 *)(param_2 + 0x1f);
          *(undefined1 *)(param_2 + 0x1c) = 0;
        }
      }
      else if (param_5 == '\0') {
        *(undefined1 *)(param_2 + 0x1c) = *(undefined1 *)(param_2 + 6);
      }
      else {
        *(undefined1 *)(param_2 + 0x1c) = 0;
      }
      *(undefined1 *)(iVar18 + 0x1c) = 0x10;
      bVar4 = *(byte *)(param_2 + 0x18);
      puVar11 = (undefined1 *)(param_2 + 6);
      do {
        puVar3 = puVar11 + 1;
        puVar11[0x13] = *puVar11;
        puVar11 = puVar3;
      } while ((undefined1 *)(param_2 + 7 + (uint)bVar4) != puVar3);
      *(undefined1 *)(param_2 + 0x17) = 0xff;
    }
  }
  iVar18 = FUN_00077e10((void *)(param_2 + 4),*(undefined1 *)(param_1 + 6),param_9,
                        *(undefined1 *)(param_1 + 8));
  if (iVar18 == 0) {
    return 0;
  }
  if (local_3c == 2) {
    if (*(int *)(param_2 + 0x40) == 0) {
      iVar18 = FUN_000784dc(param_6,param_1,param_3,param_8);
      if (iVar18 == 0) {
        return 0;
      }
      iVar18 = FUN_00077e10(param_3 + 4,*(undefined1 *)(param_1 + 6),param_9,
                            *(undefined1 *)(param_1 + 8));
      if (iVar18 == 0) {
        return 0;
      }
    }
    else {
      memcpy((void *)(param_3 + 4),(void *)(param_2 + 4),0x1d);
      *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_2 + 0x44);
    }
    FUN_00077efc(param_2,param_6,param_8,*(undefined1 *)(param_1 + 0x25));
    FUN_00077efc(param_3,param_6,param_8,0);
    if (*(char *)(param_1 + 0x3d) != '\0') goto LAB_00079b04;
    if (*(int *)(param_2 + 0x40) == 0) goto LAB_0007a06e;
    goto LAB_0007a1c4;
  }
  FUN_00077efc(param_2,param_6,param_8,*(undefined1 *)(param_1 + 0x25));
  if (*(char *)(param_1 + 0x3d) != '\0') {
LAB_00079b04:
    uVar7 = param_6[1];
    iVar18 = 0;
    puVar6 = (uint *)(param_2 + 0x2c);
    do {
      uVar19 = 2 - uVar7;
      uVar20 = 0;
      if ((int)uVar19 < 1) {
        uVar19 = *param_6;
      }
      else {
        if (uVar19 == 0x20) {
          uVar20 = 0;
        }
        else {
          uVar20 = *param_6 << (uVar19 & 0xff);
        }
        uVar19 = FUN_00099df8(param_6 + 2);
        uVar7 = param_6[1] + 0x20;
        *param_6 = uVar19;
      }
      uVar7 = uVar7 - 2;
      param_6[1] = uVar7;
      iVar18 = iVar18 + 1;
      *puVar6 = (uVar20 | uVar19 >> (uVar7 & 0xff)) & 3;
      uVar19 = (uint)*(byte *)(param_1 + 0x3d);
      puVar6 = puVar6 + 1;
    } while (iVar18 < (int)uVar19);
    if (local_3c == 2) {
      if (*(int *)(param_2 + 0x40) == 0) {
        if (uVar19 != 0) {
          uVar7 = param_6[1];
          iVar18 = 0;
          puVar6 = (uint *)(param_3 + 0x2c);
          do {
            uVar20 = 2 - uVar7;
            uVar5 = 0;
            if ((int)uVar20 < 1) {
              uVar19 = *param_6;
            }
            else {
              if (uVar20 != 0x20) {
                uVar19 = *param_6;
              }
              uVar5 = 0;
              if (uVar20 != 0x20) {
                uVar5 = uVar19 << (uVar20 & 0xff);
              }
              uVar19 = FUN_00099df8(param_6 + 2);
              uVar7 = param_6[1] + 0x20;
              *param_6 = uVar19;
            }
            uVar7 = uVar7 - 2;
            param_6[1] = uVar7;
            iVar18 = iVar18 + 1;
            uVar19 = (uVar19 >> (uVar7 & 0xff) | uVar5) & 3;
            *puVar6 = uVar19;
            puVar6 = puVar6 + 1;
          } while (iVar18 < (int)(uint)*(byte *)(param_1 + 0x3d));
          if (*(int *)(param_2 + 0x40) != 0) goto LAB_0007a1c4;
        }
LAB_0007a06e:
        iVar18 = FUN_00078038(param_1,param_2,param_6,param_8);
        if (iVar18 == 0) {
          return 0;
        }
        iVar18 = FUN_00078038(param_1,param_3,param_6,param_8);
        if (iVar18 == 0) {
          return 0;
        }
        FUN_0007835c(*(undefined1 *)(param_1 + 0x2a),param_2,param_6);
      }
      else {
        if (uVar19 != 0) {
          iVar18 = 0;
          puVar6 = (uint *)(param_3 + 0x2c);
          puVar13 = (uint *)(param_2 + 0x2c);
          do {
            iVar18 = iVar18 + 1;
            *puVar6 = *puVar13;
            puVar6 = puVar6 + 1;
            puVar13 = puVar13 + 1;
          } while (iVar18 < (int)(uint)*(byte *)(param_1 + 0x3d));
        }
LAB_0007a1c4:
        iVar18 = FUN_00078038(param_1,param_2,param_6,param_8);
        if (iVar18 == 0) {
          return 0;
        }
        FUN_0007835c(*(undefined1 *)(param_1 + 0x2a),param_2,param_6);
        iVar18 = FUN_00078038(param_1,param_3,param_6,param_8);
        if (iVar18 == 0) {
          return 0;
        }
      }
      FUN_0007835c(*(undefined1 *)(param_1 + 0x2a),param_3,param_6);
      FUN_00079860(param_1,param_2,param_6,param_8);
      FUN_00079860(param_1,param_3,param_6,param_8);
      goto LAB_00079d52;
    }
  }
  bVar4 = *(byte *)(param_1 + 0x25);
  if (bVar4 == 0) {
    iVar18 = FUN_00078038(param_1,param_2,param_6,param_8);
    if (iVar18 == 0) {
      return 0;
    }
  }
  else {
    uVar7 = param_6[1];
    uVar19 = 3 - uVar7;
    puVar11 = (undefined1 *)(param_2 + 0x3ed);
    if ((int)uVar19 < 1) {
      uVar19 = *param_6;
      uVar20 = 0;
    }
    else {
      if (uVar19 == 0x20) {
        uVar20 = 0;
      }
      else {
        uVar20 = *param_6 << (uVar19 & 0xff);
      }
      uVar19 = FUN_00099df8(param_6 + 2);
      uVar7 = param_6[1] + 0x20;
      *param_6 = uVar19;
    }
    uVar5 = uVar7 - 3;
    param_6[1] = uVar5;
    uVar20 = (uVar19 >> (uVar5 & 0xff) | uVar20) & 7;
    if (uVar5 == 0) {
      uVar7 = FUN_00099df8(param_6 + 2);
      param_6[1] = 0x1f;
      uVar19 = uVar7 >> 0x1f;
      *param_6 = uVar7;
    }
    else {
      param_6[1] = uVar7 - 4;
      uVar19 = uVar19 >> (uVar7 - 4 & 0xff) & 1;
    }
    *(undefined *)(param_2 + 0x3fd) = (&UNK_000bf0a4)[uVar19 + (bVar4 - 1) * 2];
    if (uVar20 < 4) {
      if ((param_8 & 0x10) == 0) {
        if (param_6[1] == 0) {
          uVar7 = FUN_00099df8(param_6 + 2);
          *param_6 = uVar7;
          param_6[1] = 0x1f;
          if ((int)uVar7 < 0) goto LAB_00079c38;
          uVar19 = 0x18;
          bVar4 = 0;
          goto LAB_0007a674;
        }
        uVar7 = param_6[1] - 1;
        param_6[1] = uVar7;
        if (-1 < (int)((*param_6 >> (uVar7 & 0xff)) << 0x1f)) goto LAB_0007a64c;
LAB_00079c38:
        bVar4 = *(byte *)(param_1 + 0xe0);
        *(byte *)(param_2 + 0x3ed) = bVar4;
        if (uVar20 != 0) goto LAB_00079c48;
LAB_0007a68e:
        iVar18 = 1;
LAB_00079d18:
        pbVar12 = (byte *)(iVar18 + 0x3ec + param_2);
        do {
          pbVar12[1] = bVar4;
          pbVar9 = pbVar12 + (-0x3eb - param_2);
          pbVar12 = pbVar12 + 1;
        } while ((int)pbVar9 < 0x10);
      }
      else {
LAB_0007a64c:
        uVar7 = 7 - param_6[1];
        if ((int)uVar7 < 1) {
          uVar7 = *param_6;
          uVar19 = param_6[1] - 7;
          bVar4 = 0;
        }
        else {
          if (uVar7 == 0x20) {
            bVar4 = 0;
          }
          else {
            bVar4 = (byte)(*param_6 << (uVar7 & 0xff));
          }
          uVar7 = FUN_00099df8(param_6 + 2);
          uVar19 = param_6[1] + 0x19;
          *param_6 = uVar7;
        }
LAB_0007a674:
        param_6[1] = uVar19;
        bVar4 = ((byte)(uVar7 >> (uVar19 & 0xff)) | bVar4) & 0x7f;
        *(byte *)(param_2 + 0x3ed) = bVar4;
        if (uVar20 == 0) goto LAB_0007a68e;
LAB_00079c48:
        iVar16 = 0;
        iVar17 = 0;
        iVar18 = 1;
        do {
          iVar15 = iVar18;
          if (iVar16 < 0xd) {
            if (iVar16 < 0xb) {
              if (iVar16 < 7) {
                iVar18 = 4;
                uVar7 = 0xf;
              }
              else {
                iVar18 = 3;
                uVar7 = 7;
              }
            }
            else {
              iVar18 = 2;
              uVar7 = 3;
            }
          }
          else {
            iVar18 = 1;
            uVar7 = 1;
          }
          uVar5 = param_6[1];
          uVar19 = iVar18 - uVar5;
          if ((int)uVar19 < 1) {
            uVar19 = *param_6;
            uVar8 = 0;
          }
          else {
            if (uVar19 == 0x20) {
              uVar8 = 0;
            }
            else {
              uVar8 = *param_6 << (uVar19 & 0xff);
            }
            uVar19 = FUN_00099df8(param_6 + 2);
            uVar5 = param_6[1] + 0x20;
            *param_6 = uVar19;
          }
          uVar5 = uVar5 - iVar18;
          param_6[1] = uVar5;
          uVar7 = (uVar8 | uVar19 >> (uVar5 & 0xff)) & uVar7;
          iVar16 = iVar16 + uVar7 + 1;
          if (0xf < iVar16) {
            return 0;
          }
          if (uVar7 != 0) {
            puVar3 = (undefined1 *)(iVar15 + 0x3ec + param_2);
            do {
              uVar1 = *puVar3;
              puVar3 = puVar3 + 1;
              *puVar3 = uVar1;
            } while ((undefined1 *)(param_2 + 0x3ec + iVar15 + uVar7) != puVar3);
            uVar5 = param_6[1];
            iVar15 = uVar7 + iVar15;
          }
          uVar7 = 7 - uVar5;
          if ((int)uVar7 < 1) {
            uVar7 = *param_6;
            bVar4 = 0;
          }
          else {
            if (uVar7 == 0x20) {
              bVar4 = 0;
            }
            else {
              bVar4 = (byte)(*param_6 << (uVar7 & 0xff));
            }
            uVar7 = FUN_00099df8(param_6 + 2);
            uVar5 = param_6[1] + 0x20;
            *param_6 = uVar7;
          }
          param_6[1] = uVar5 - 7;
          puVar11[iVar15] = (bVar4 | (byte)(uVar7 >> (uVar5 - 7 & 0xff))) & 0x7f;
          iVar17 = iVar17 + 1;
          iVar18 = iVar15 + 1;
        } while (iVar17 < (int)uVar20);
        if (iVar18 < 0x10) {
          bVar4 = puVar11[iVar15];
          goto LAB_00079d18;
        }
      }
    }
    else {
      iVar18 = 8 >> (uVar20 - 4 & 0xff);
      if ((param_8 & 0x10) == 0) {
        if (param_6[1] == 0) {
          uVar19 = FUN_00099df8(param_6 + 2);
          *param_6 = uVar19;
          param_6[1] = 0x1f;
          if (-1 < (int)uVar19) goto LAB_0007a4e6;
          uVar7 = 0x18;
          bVar4 = 0;
          goto LAB_0007a63a;
        }
        uVar7 = param_6[1] - 1;
        param_6[1] = uVar7;
        if ((int)((*param_6 >> (uVar7 & 0xff)) << 0x1f) < 0) goto LAB_0007a616;
LAB_0007a4e6:
        *(undefined1 *)(param_2 + 0x3ed) = *(undefined1 *)(param_1 + 0xe0);
      }
      else {
        uVar7 = param_6[1];
LAB_0007a616:
        uVar19 = 7 - uVar7;
        if ((int)uVar19 < 1) {
          uVar19 = *param_6;
          uVar7 = uVar7 - 7;
          bVar4 = 0;
        }
        else {
          if (uVar19 == 0x20) {
            bVar4 = 0;
          }
          else {
            bVar4 = (byte)(*param_6 << (uVar19 & 0xff));
          }
          uVar19 = FUN_00099df8(param_6 + 2);
          uVar7 = param_6[1] + 0x19;
          *param_6 = uVar19;
        }
LAB_0007a63a:
        param_6[1] = uVar7;
        *(byte *)(param_2 + 0x3ed) = (bVar4 | (byte)(uVar19 >> (uVar7 & 0xff))) & 0x7f;
      }
      iVar16 = iVar18 + -1;
      if (iVar16 == 0) {
        iVar17 = 1;
      }
      else {
        puVar3 = puVar11;
        do {
          uVar1 = *puVar3;
          puVar3 = puVar3 + 1;
          *puVar3 = uVar1;
        } while ((undefined1 *)(param_2 + 0x3ec + iVar18) != puVar3);
        iVar17 = iVar18;
      }
      iVar15 = (2 << (uVar20 - 4 & 0xff)) + -2;
      do {
        uVar7 = param_6[1];
        if (uVar7 == 0) {
          uVar19 = FUN_00099df8(param_6 + 2);
          *param_6 = uVar19;
          param_6[1] = 0x1f;
          if ((int)uVar19 < 0) {
            uVar7 = 0x18;
            bVar4 = 0;
            goto LAB_0007a590;
          }
LAB_0007a534:
          iVar10 = iVar18;
          iVar21 = iVar16;
        }
        else {
          uVar19 = *param_6;
          uVar20 = uVar7 - 1;
          param_6[1] = uVar20;
          if ((uVar19 >> (uVar20 & 0xff) & 1) == 0) goto LAB_0007a534;
          uVar20 = 7 - uVar20;
          if ((int)uVar20 < 1) {
            uVar7 = uVar7 - 8;
            bVar4 = 0;
          }
          else {
            if (uVar20 == 0x20) {
              bVar4 = 0;
            }
            else {
              bVar4 = (byte)(uVar19 << (uVar20 & 0xff));
            }
            uVar19 = FUN_00099df8(param_6 + 2);
            uVar7 = param_6[1] + 0x19;
            *param_6 = uVar19;
          }
LAB_0007a590:
          param_6[1] = uVar7;
          puVar11[iVar17] = ((byte)(uVar19 >> (uVar7 & 0xff)) | bVar4) & 0x7f;
          iVar17 = iVar17 + 1;
          iVar10 = iVar16;
          iVar21 = iVar18 + -2;
        }
        if (iVar10 != 0) {
          puVar3 = (undefined1 *)(iVar17 + 0x3ec + param_2);
          do {
            uVar1 = *puVar3;
            puVar3 = puVar3 + 1;
            *puVar3 = uVar1;
          } while (puVar11 + iVar21 + iVar17 != puVar3);
          iVar17 = iVar17 + 1 + iVar21;
        }
        bVar22 = iVar15 != 0;
        iVar15 = iVar15 + -1;
      } while (bVar22);
    }
    *(undefined1 *)(param_1 + 0xe0) = *(undefined1 *)(param_2 + 0x3fc);
    *(undefined1 *)(param_2 + 0x3e4) = 0;
  }
  FUN_0007835c(*(undefined1 *)(param_1 + 0x2a),param_2,param_6);
  FUN_00079860(param_1,param_2,param_6,param_8);
LAB_00079d52:
  if (local_44 != 0) {
    return 1;
  }
  uVar19 = param_6[1];
  uVar20 = 1 - uVar19;
  uVar7 = 0;
  if ((int)uVar20 < 1) {
    uVar20 = *param_6;
  }
  else {
    if (uVar20 != 0x20) {
      uVar7 = *param_6 << (uVar20 & 0xff);
    }
    uVar20 = FUN_00099df8(param_6 + 2);
    uVar19 = param_6[1] + 0x20;
    *param_6 = uVar20;
  }
  uVar19 = uVar19 - 1;
  param_6[1] = uVar19;
  if (((uVar20 >> (uVar19 & 0xff) | uVar7) & 1) == 0) {
    return 1;
  }
  uVar7 = 4 - uVar19;
  if ((int)uVar7 < 1) {
    uVar7 = 0;
  }
  else {
    if (uVar7 == 0x20) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar20 << (uVar7 & 0xff);
    }
    uVar20 = FUN_00099df8(param_6 + 2);
    uVar19 = param_6[1] + 0x20;
    *param_6 = uVar20;
  }
  puVar6 = param_6 + 2;
  uVar19 = uVar19 - 4;
  param_6[1] = uVar19;
  uVar7 = (uVar20 >> (uVar19 & 0xff) | uVar7) & 0xf;
  if (uVar7 == 0xf) {
    uVar7 = 8 - uVar19;
    if ((int)uVar7 < 1) {
      uVar7 = 0;
    }
    else {
      if (uVar7 == 0x20) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar20 << (uVar7 & 0xff);
      }
      uVar20 = FUN_00099df8(puVar6);
      uVar19 = param_6[1] + 0x20;
      *param_6 = uVar20;
    }
    uVar19 = uVar19 - 8;
    param_6[1] = uVar19;
    uVar7 = ((uVar20 >> (uVar19 & 0xff) | uVar7) & 0xff) + 0xf;
  }
  iVar18 = uVar7 * 8;
  if (param_6[9] == 0) {
    FUN_0009a184(puVar6);
  }
  else if (uVar19 != 0) {
    FUN_00099f5c(puVar6,*param_6,uVar19);
  }
  *param_6 = 0;
  param_6[1] = 0;
  iVar16 = FUN_0009a1c8(puVar6);
  if (iVar16 < iVar18) {
    if (param_6[9] == 0) {
      FUN_0009a184(puVar6,param_6[1]);
    }
    else if (param_6[1] != 0) {
      FUN_00099f5c(puVar6,*param_6);
    }
    param_6[1] = 0;
    uVar14 = 0;
    *param_6 = 0;
    iVar18 = FUN_0009a1c8(puVar6);
  }
  else {
    uVar14 = 1;
  }
  if (7 < iVar18) {
    bVar22 = false;
    do {
      uVar7 = param_6[1];
      uVar19 = 2 - uVar7;
      if ((int)uVar19 < 1) {
        uVar19 = *param_6;
        uVar20 = 0;
      }
      else {
        if (uVar19 == 0x20) {
          uVar20 = 0;
        }
        else {
          uVar20 = *param_6 << (uVar19 & 0xff);
        }
        uVar19 = FUN_00099df8(puVar6);
        uVar7 = param_6[1] + 0x20;
        *param_6 = uVar19;
      }
      uVar7 = uVar7 - 2;
      iVar18 = iVar18 + -2;
      param_6[1] = uVar7;
      iVar16 = iVar18 >> 3;
      if (((uVar19 >> (uVar7 & 0xff) | uVar20) & 3) == 2) {
        if (param_7 != 0) {
          if ((bVar22) &&
             (*(char *)((uint)*(byte *)(param_7 + 0xe) * 0x16f + param_7 + 0x10) == '\0')) {
            if (iVar16 != 0) {
              iVar17 = 0;
              do {
                iVar17 = iVar17 + 1;
                if (0 < (int)(8 - uVar7)) {
                  uVar19 = FUN_00099df8(puVar6);
                  uVar7 = param_6[1] + 0x20;
                  *param_6 = uVar19;
                }
                uVar7 = uVar7 - 8;
                param_6[1] = uVar7;
              } while (iVar16 != iVar17);
            }
            goto LAB_0007a46c;
          }
          bVar22 = true;
          iVar16 = FUN_0007e60c(param_7,param_6,iVar18);
          iVar18 = iVar18 - iVar16;
        }
      }
      else {
        if (iVar16 != 0) {
          iVar17 = 0;
          do {
            iVar17 = iVar17 + 1;
            if (0 < (int)(8 - uVar7)) {
              uVar19 = FUN_00099df8(puVar6);
              uVar7 = param_6[1] + 0x20;
              *param_6 = uVar19;
            }
            uVar7 = uVar7 - 8;
            param_6[1] = uVar7;
          } while (iVar16 != iVar17);
        }
LAB_0007a46c:
        iVar18 = iVar18 + iVar16 * -8;
      }
    } while (7 < iVar18);
  }
  if (iVar18 < 0) {
    return 0;
  }
  uVar7 = param_6[1];
  if (0 < (int)(iVar18 - uVar7)) {
    uVar19 = FUN_00099df8(puVar6);
    uVar7 = param_6[1] + 0x20;
    *param_6 = uVar19;
  }
  param_6[1] = uVar7 - iVar18;
  return uVar14;
}
