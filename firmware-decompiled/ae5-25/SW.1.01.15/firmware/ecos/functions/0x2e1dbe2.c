// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e6869e、FUN_ram_02e21544、FUN_ram_02e21362、FUN_ram_02e215b6，使用字符串 "Error! %s failed due to NULL psi-monitor inst…"，并访问全局量 DAT_ram_02eab074，根据条件分支处理。
// 名称：FUN_ram_02e1dbe2
// 地址：0x2e1dbe2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e1df8c) */
/* WARNING: Removing unreachable block (ram,0x02e1ded8) */

bool FUN_ram_02e1dbe2(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int unaff_gp;
  longlong lVar11;

  puVar8 = *(undefined4 **)(param_1 + 0x29c);
  if (puVar8 == (undefined4 *)0x0) {
    return false;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  iVar10 = puVar8[2];
  if (iVar10 == 0) {
    FUN_ram_02e6869e("Error! %s failed due to NULL psi-monitor instance!!!\n","xParseVidAudAttr");
    return false;
  }
  iVar6 = puVar8[5];
  *(int *)(unaff_gp + 0x7ac) = iVar6;
  if (iVar6 != *(int *)(unaff_gp + -0x1f0d0)) {
    *(int *)(unaff_gp + -0x1f0d0) = iVar6;
    FUN_ram_02e6869e("[TS] <<<<<<  %s STATE: %d  >>>>>>\n",&DAT_ram_02eab074);
  }
  iVar6 = puVar8[5];
  if (iVar6 == 0) {
    iVar2 = FUN_ram_02e21544(iVar10);
    iVar6 = 0;
    if (iVar2 == 0) {
      return true;
    }
    for (; iVar6 < *(int *)(iVar2 + 4); iVar6 = iVar6 + 1) {
      FUN_ram_02e21362(iVar10,*(int *)(iVar2 + 8) + iVar6 * 4);
    }
    puVar8[5] = 1;
    return true;
  }
  if (iVar6 == 1) {
    iVar6 = FUN_ram_02e215b6(iVar10);
    *(int *)(iVar10 + 0x2c) = iVar6;
    if (iVar6 == 0) {
      return true;
    }
    if (puVar8[4] != 1) {
      uVar3 = 2;
      goto LAB_ram_02e1ddda;
    }
  }
  else {
    if (iVar6 != 2) {
      if (iVar6 == 3) {
        FUN_ram_02e1d4a2(puVar8 + 6);
        iVar6 = 0;
        if (*(int *)(iVar10 + 0x2c) != 0) {
          iVar6 = *(int *)(*(int *)(iVar10 + 0x2c) + 0x10);
        }
        *(int *)(iVar10 + 0x2c) = iVar6;
        uVar3 = 4;
        if (iVar6 == 0) {
          puVar8[5] = 0xd;
          *(undefined1 *)((int)puVar8 + 0x6df) = 1;
          return false;
        }
        goto LAB_ram_02e1ddda;
      }
      if (iVar6 == 5) {
        sVar5 = *(short *)(puVar8 + 0x17);
        if (sVar5 == -1) {
          if (*(short *)(puVar8 + 0x1b) == -1) {
            FUN_ram_02e6869e("%s found no program VidAud information exist!!!\n","xParseVidAudAttr")
            ;
            uVar3 = 0xd;
            goto LAB_ram_02e1ddda;
          }
        }
        else if (sVar5 != 0x1fff) {
          uVar3 = *puVar8;
LAB_ram_02e1dd26:
          iVar10 = FUN_ram_02e66110(uVar3,sVar5,4,param_1,FUN_ram_02e1ec48);
          if (iVar10 < 1) {
            FUN_ram_02e6869e("Error: %s create demux channel for video failed!!!\n",
                             "xParseVidAudAttr");
          }
        }
        goto LAB_ram_02e1dd4c;
      }
      if (iVar6 == 4) {
        FUN_ram_02e1d4a2(puVar8 + 6);
        iVar10 = FUN_ram_02e1d7ec(iVar10,puVar8 + 6,0);
        if (iVar10 == 0) {
LAB_ram_02e1ddc4:
          FUN_ram_02e6869e("%s found no program AV information exist!!!\n","xParseVidAudAttr");
          uVar3 = 3;
LAB_ram_02e1ddda:
          puVar8[5] = uVar3;
          return true;
        }
        sVar5 = *(short *)(puVar8 + 0x17);
        if (sVar5 == -1) {
          if (*(short *)(puVar8 + 0x1b) == -1) goto LAB_ram_02e1ddc4;
        }
        else if (sVar5 != 0x1fff) {
          uVar3 = *puVar8;
          goto LAB_ram_02e1dd26;
        }
LAB_ram_02e1dd4c:
        sVar5 = *(short *)(puVar8 + 0x1b);
        if (((sVar5 != -1) && (sVar5 != 0x1fff)) &&
           (iVar10 = FUN_ram_02e66110(*puVar8,sVar5,4,param_1,FUN_ram_02e1ec48), iVar10 < 1)) {
          FUN_ram_02e6869e("Error: %s create demux channel for audio failed!!!\n","xParseVidAudAttr"
                          );
        }
        uVar3 = 7;
LAB_ram_02e1dd8c:
        puVar8[5] = uVar3;
LAB_ram_02e1dd8e:
        uVar3 = 1;
      }
      else {
        if (iVar6 == 7) {
          if (*(char *)((int)puVar8 + 0x1a) == '\0') {
            return *(char *)(puVar8 + 6) == '\0';
          }
          if (*(char *)(param_1 + 0xc9) == '\0') {
            if ((*(short *)(puVar8 + 0x17) != -1) && (*(short *)(puVar8 + 0x17) != 0x1fff)) {
              FUN_ram_02e662d6(*puVar8);
            }
            if ((*(short *)(puVar8 + 0x1b) != -1) && (*(short *)(puVar8 + 0x1b) != 0x1fff)) {
              FUN_ram_02e662d6(*puVar8);
            }
            *(undefined1 *)((int)puVar8 + 0x706) = 1;
            goto LAB_ram_02e1dff0;
          }
          iVar10 = FUN_ram_02e1cfe2(*(undefined1 *)(puVar8 + 0x9b));
          if ((1 < iVar10 - 5U) && (*(char *)((int)puVar8 + 0x19) == '\0')) {
            if ((*(short *)(puVar8 + 0x17) != -1) && (*(short *)(puVar8 + 0x17) != 0x1fff)) {
              return true;
            }
            if (*(short *)(puVar8 + 0x1b) == -1) {
              return true;
            }
            if (*(short *)(puVar8 + 0x1b) == 0x1fff) {
              return true;
            }
          }
LAB_ram_02e1de52:
          puVar8[5] = 0xb;
          puVar8[10] = 0xffffffff;
          puVar8[0xb] = 0xffffffff;
          if (param_2 == (undefined4 *)0x0) {
            return false;
          }
          uVar3 = 3;
          goto LAB_ram_02e1de66;
        }
        uVar3 = 10;
        if (iVar6 == 9) goto LAB_ram_02e1dd8c;
        if (iVar6 == 10) {
          if (*(char *)((int)puVar8 + 0x1a) == '\0') {
            return true;
          }
          if (*(char *)((int)puVar8 + 0x19) == '\0') {
            return true;
          }
          goto LAB_ram_02e1de52;
        }
        if (iVar6 != 0xb) {
          if (iVar6 == 0xc) {
            if ((puVar8[10] == -1) && (puVar8[0xb] == -1)) {
              if (*(byte *)((int)puVar8 + 0x6de) < 9) {
                if ((*(int *)(param_1 + 0xc) == 0) && (*(uint *)(param_1 + 8) < 0x200001)) {
                  uVar9 = *(uint *)(param_1 + 8) >> 1;
                }
                else {
                  uVar9 = 0x100000;
                }
                uVar4 = FUN_ram_02e6641c(*puVar8);
                if (uVar4 <= uVar9) {
                  return true;
                }
                FUN_ram_02e6869e("Error! %s %d unsync time over range\n","xParseVidAudAttr",0x757);
                FUN_ram_02e66428(*puVar8);
                puVar8[5] = 0xc;
                *(undefined1 *)((int)puVar8 + 0x6dd) = 1;
                puVar8[10] = 0xffffffff;
                puVar8[0xb] = 0xffffffff;
                cVar1 = *(char *)((int)puVar8 + 0x6de) + '\x01';
                goto LAB_ram_02e1df54;
              }
              FUN_ram_02e6869e("Warning! %s divIde too much time for search average total time\n",
                               "xParseVidAudAttr");
            }
            else {
              lVar11 = FUN_ram_02da36c2(puVar8[8],puVar8[9]);
              if (0 < lVar11) {
                FUN_ram_02e6869e("warning! %s PTS_Start > PTS_End\n","xParseVidAudAttr");
                puVar8[5] = 0xc;
                *(undefined1 *)((int)puVar8 + 0x6dd) = 1;
                puVar8[10] = 0xffffffff;
                puVar8[0xb] = 0xffffffff;
                *(char *)((int)puVar8 + 0x6de) = *(char *)((int)puVar8 + 0x6de) + '\x01';
                if (param_2 != (undefined4 *)0x0) {
                  *param_2 = 2;
                }
                *(undefined1 *)((int)puVar8 + 0x706) = 1;
                return false;
              }
            }
LAB_ram_02e1dff0:
            uVar3 = 0xd;
            goto LAB_ram_02e1dff2;
          }
          if (iVar6 == 6) {
            if ((*(short *)(puVar8 + 0x17) != -1) && (*(short *)(puVar8 + 0x17) != 0x1fff)) {
              FUN_ram_02e662d6(*puVar8);
            }
            sVar5 = *(short *)(puVar8 + 0x1b);
            if (sVar5 == -1) {
              return true;
            }
            if (sVar5 == 0x1fff) {
              return true;
            }
            uVar3 = *puVar8;
LAB_ram_02e1e148:
            FUN_ram_02e662d6(uVar3,sVar5);
            return true;
          }
          if (iVar6 == 0xd) {
            return false;
          }
          if (iVar6 == 0xe) {
            puVar8[5] = 0x11;
            while( true ) {
              uVar9 = (uint)*(byte *)(puVar8 + 0x1c1);
              if (*(byte *)((int)puVar8 + 0x55) <= uVar9) {
                return true;
              }
              if ((*(byte *)((int)puVar8 + uVar9 + 0x274) ^ 0x80) < 3) break;
              *(byte *)(puVar8 + 0x1c1) = *(byte *)(puVar8 + 0x1c1) + 1;
            }
            iVar10 = FUN_ram_02e66110(*puVar8,*(undefined2 *)((int)puVar8 + uVar9 * 2 + 0x6c),4,
                                      param_1,&LAB_ram_02e1d12a);
            if (iVar10 < 1) {
              FUN_ram_02e6869e("Error: %s %d create demux channel for audio failed!!!\n",
                               "xParseVidAudAttr",0x794);
            }
            *(undefined1 *)((int)puVar8 + 0x705) = 0;
            uVar3 = 0xf;
            goto LAB_ram_02e1ddda;
          }
          if (iVar6 != 0xf) {
            if (iVar6 != 0x10) {
              if (iVar6 == 0x11) {
                return false;
              }
              if (iVar6 != 8) {
                return true;
              }
              if (*(char *)((int)puVar8 + 0x1a) == '\0') {
                return true;
              }
              if (param_2 != (undefined4 *)0x0) {
                *param_2 = 1;
              }
              puVar8[5] = 7;
              puVar8[8] = 0xffffffff;
              puVar8[9] = 0xffffffff;
              *(undefined1 *)((int)puVar8 + 0x1a) = 0;
              *(undefined1 *)((int)puVar8 + 0x1b) = 0;
              *(undefined1 *)(puVar8 + 7) = 0;
              return false;
            }
            uVar3 = *puVar8;
            sVar5 = *(short *)((int)puVar8 + (uint)*(byte *)(puVar8 + 0x1c1) * 2 + 0x6c);
            goto LAB_ram_02e1e148;
          }
          if (*(char *)((int)puVar8 + 0x705) == '\0') {
            return true;
          }
          FUN_ram_02e662d6(*puVar8,*(undefined2 *)
                                    ((int)puVar8 + (uint)*(byte *)(puVar8 + 0x1c1) * 2 + 0x6c));
          puVar8[5] = 0xe;
          *(char *)(puVar8 + 0x1c1) = *(char *)(puVar8 + 0x1c1) + '\x01';
          goto LAB_ram_02e1dd8e;
        }
        if ((puVar8[10] != -1) || (puVar8[0xb] != -1)) {
          lVar11 = FUN_ram_02da36c2(puVar8[8],puVar8[9]);
          if (lVar11 < 1) {
            return true;
          }
          FUN_ram_02e6869e("Error! %s PTS_Start > PTS_End\n","xParseVidAudAttr");
          puVar8[10] = 0xffffffff;
          puVar8[0xb] = 0xffffffff;
          return true;
        }
        if ((*(int *)(param_1 + 0xc) == 0) && (*(uint *)(param_1 + 8) < 0x200001)) {
          uVar9 = *(uint *)(param_1 + 8) >> 1;
        }
        else {
          uVar9 = 0x100000;
        }
        uVar4 = FUN_ram_02e6641c(*puVar8);
        if (uVar4 <= uVar9) {
          return true;
        }
        FUN_ram_02e6869e("Error! %s %d unsync time over range\n","xParseVidAudAttr",0x721);
        FUN_ram_02e66428(*puVar8);
        puVar8[5] = 0xc;
        cVar1 = '\x01';
        *(undefined1 *)((int)puVar8 + 0x6dd) = 1;
        puVar8[10] = 0xffffffff;
        puVar8[0xb] = 0xffffffff;
LAB_ram_02e1df54:
        *(char *)((int)puVar8 + 0x6de) = cVar1;
        uVar3 = 2;
      }
      if (param_2 == (undefined4 *)0x0) {
        return false;
      }
LAB_ram_02e1de66:
      *param_2 = uVar3;
      return false;
    }
    iVar6 = FUN_ram_02e21544(iVar10);
    if (iVar6 == 0) {
      return true;
    }
    iVar2 = FUN_ram_02e215b6(iVar10);
    iVar7 = 0;
    *(int *)(iVar10 + 0x2c) = iVar2;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x10)) {
      iVar7 = iVar7 + 1;
    }
    if (iVar7 != *(int *)(iVar6 + 4)) {
      return true;
    }
  }
  uVar3 = 4;
LAB_ram_02e1dff2:
  puVar8[5] = uVar3;
  return false;
}
