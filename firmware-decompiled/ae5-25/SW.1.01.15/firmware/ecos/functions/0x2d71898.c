// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、FUN_ram_02d63a4c、FUN_ram_02d63c1c、FUN_ram_02d63b80，使用字符串 "pVRNav get NAV handle fail!! "，并访问全局量 LAB_ram_02d71f84，根据条件分支处理。
// 名称：FUN_ram_02d71898
// 地址：0x2d71898
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d71898(undefined4 param_1,int param_2,byte *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  byte local_71;
  byte local_70 [64];

  iVar2 = FUN_ram_02d6cba2();
  if (iVar2 == 0) {
    FUN_ram_02e6869e("pVRNav get NAV handle fail!!\n");
    iVar2 = -3;
    goto LAB_ram_02d71f84;
  }
  if (param_2 == 0) {
    FUN_ram_02e6869e("\n\t\t\tPGCI_SA ERR\n");
    goto LAB_ram_02d71f82;
  }
  iVar2 = FUN_ram_02d63a4c(param_4,param_2 + 1,0);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_02d63c1c(param_4,param_3);
    if (iVar2 == 0) {
      if (99 < *param_3) {
LAB_ram_02d71f82:
        iVar2 = -6;
        goto LAB_ram_02d71f84;
      }
      iVar2 = FUN_ram_02d63b80(param_4,param_3 + 2);
      if (iVar2 == 0) {
        if (0x7cd < *(ushort *)(param_3 + 2) - 1) goto LAB_ram_02d71f82;
        if (*param_3 != 0) {
          iVar2 = FUN_ram_02d73c02(param_1,(uint)*param_3 * 0xc);
          *(int *)(param_3 + 4) = iVar2;
          if (iVar2 == 0) {
            FUN_ram_02e6869e("pPGCI->pstPGI safeMalloc fail!!\n");
LAB_ram_02d719ec:
            iVar2 = -2;
            goto LAB_ram_02d71f84;
          }
        }
        iVar2 = FUN_ram_02d63a4c(param_4,param_2 + 5,0);
        if (iVar2 == 0) {
          iVar2 = param_2 + 0x93;
          uVar9 = 0;
          do {
            if (*param_3 <= uVar9) {
LAB_ram_02d71ae6:
              iVar2 = FUN_ram_02d6cba2();
              if (iVar2 == 0) {
                FUN_ram_02e6869e("pVRNav get NAV handle fail!!\n");
                iVar2 = -3;
                goto LAB_ram_02d71f70;
              }
              iVar2 = FUN_ram_02d73c02(param_1,(uint)*(ushort *)(param_3 + 2) * 0x14);
              *(int *)(param_3 + 8) = iVar2;
              if (iVar2 == 0) {
                pcVar4 = "pPGCI->pstCI safeMalloc fail!!\n";
              }
              else {
                iVar3 = FUN_ram_02d1b476((uint)*(ushort *)(param_3 + 2) << 2);
                if (iVar3 != 0) {
                  iVar2 = FUN_ram_02d63a4c(param_4,param_2 + (uint)*param_3 * 0x8e + 4,0);
                  if (iVar2 == 0) {
                    uVar9 = 0;
                    goto LAB_ram_02d71b6c;
                  }
                  uVar7 = 0x19e;
                  goto LAB_ram_02d71c20;
                }
                pcVar4 = "pCI_SRP safeMalloc fail!!\n";
              }
              FUN_ram_02e6869e(pcVar4);
              iVar2 = -2;
              goto LAB_ram_02d71f70;
            }
            iVar11 = uVar9 * 0xc;
            iVar3 = FUN_ram_02d63c1c(param_4,*(int *)(param_3 + 4) + iVar11);
            if (iVar3 != 0) {
              uVar7 = 0x238;
              goto LAB_ram_02d71a2a;
            }
            iVar3 = FUN_ram_02d63b80(param_4,*(int *)(param_3 + 4) + iVar11 + 2);
            if (iVar3 != 0) {
              uVar7 = 0x239;
              goto LAB_ram_02d71a2a;
            }
            iVar3 = FUN_ram_02d63ca6(param_4,0x40,local_70);
            uVar8 = 0;
            if (iVar3 != 0) {
              uVar7 = 0x23d;
              goto LAB_ram_02d71a2a;
            }
            do {
              uVar12 = uVar8 & 0xffff;
              if (local_70[uVar8] < 0x20) {
                local_70[uVar8] = 0;
                goto LAB_ram_02d719c2;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 != 0x40);
            uVar12 = 0x40;
LAB_ram_02d719c2:
            iVar3 = *(int *)(param_3 + 4);
            uVar7 = FUN_ram_02d73c02(param_1,uVar12 + 1);
            *(undefined4 *)(iVar3 + iVar11 + 4) = uVar7;
            iVar3 = *(int *)(*(int *)(param_3 + 4) + iVar11 + 4);
            if (iVar3 == 0) {
              FUN_ram_02e6869e("pPGCI->pstPGI[%d].p1st_sub_field safeMalloc fail!!\n",uVar9);
              goto LAB_ram_02d719ec;
            }
            FUN_ram_02e6c14e(iVar3,local_70,uVar12);
            uVar9 = uVar9 + 1;
            *(undefined1 *)(*(int *)(iVar11 + *(int *)(param_3 + 4) + 4) + uVar12) = 0;
            if (uVar9 == *param_3) goto LAB_ram_02d71ae6;
            iVar3 = FUN_ram_02d63a4c(param_4,iVar2,0);
            iVar2 = iVar2 + 0x8e;
          } while (iVar3 == 0);
          uVar7 = 0x26b;
        }
        else {
          uVar7 = 0x232;
        }
      }
      else {
        uVar7 = 0x21c;
      }
    }
    else {
      uVar7 = 0x215;
    }
  }
  else {
    uVar7 = 0x214;
  }
LAB_ram_02d71a2a:
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",uVar7,"_DVDVR_LoadPGCI");
  iVar2 = -0xb;
LAB_ram_02d71f84:
  if (*(int *)(param_3 + 4) != 0) {
    FUN_ram_02d73c60(param_1);
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
  }
  return iVar2;
LAB_ram_02d71b6c:
  if (*(ushort *)(param_3 + 2) <= uVar9) goto LAB_ram_02d71ba0;
  iVar2 = FUN_ram_02d63ad8(param_4,iVar3 + uVar9 * 4);
  if (iVar2 != 0) {
    uVar7 = 0x1a0;
    goto LAB_ram_02d71c20;
  }
  uVar9 = uVar9 + 1 & 0xffff;
  goto LAB_ram_02d71b6c;
LAB_ram_02d71ba0:
  uVar9 = 0;
  while( true ) {
    iVar2 = 0;
    if (*(ushort *)(param_3 + 2) <= uVar9) goto LAB_ram_02d71f68;
    iVar2 = FUN_ram_02d63a4c(param_4,*(int *)(iVar3 + uVar9 * 4) + param_2 + 1,0);
    if (iVar2 != 0) break;
    iVar11 = uVar9 * 0x14;
    iVar2 = FUN_ram_02d63c1c(param_4,*(int *)(param_3 + 8) + iVar11);
    if (iVar2 != 0) {
      uVar7 = 0x1a7;
      goto LAB_ram_02d71c20;
    }
    *(byte *)(*(int *)(param_3 + 8) + iVar11) = *(byte *)(*(int *)(param_3 + 8) + iVar11) >> 5;
    pcVar4 = (char *)(*(int *)(param_3 + 8) + iVar11) + 2;
    if (*(char *)(*(int *)(param_3 + 8) + iVar11) == '\0') {
      iVar2 = FUN_ram_02d63b80(param_4,pcVar4);
      if (iVar2 != 0) {
        uVar7 = 0x1ac;
        goto LAB_ram_02d71c20;
      }
      iVar2 = FUN_ram_02d63b80(param_4,*(int *)(param_3 + 8) + iVar11 + 4);
      if (iVar2 != 0) {
        uVar7 = 0x1ad;
        goto LAB_ram_02d71c20;
      }
      iVar2 = FUN_ram_02d63ad8(param_4,*(int *)(param_3 + 8) + iVar11 + 8);
      if (iVar2 != 0) {
        uVar7 = 0x1b0;
        goto LAB_ram_02d71c20;
      }
      iVar2 = FUN_ram_02d63a4c(param_4,2,1);
      if (iVar2 != 0) {
        uVar7 = 0x1b3;
        goto LAB_ram_02d71c20;
      }
      iVar2 = FUN_ram_02d63ad8(param_4,*(int *)(param_3 + 8) + iVar11 + 0xc);
      if (iVar2 != 0) {
        uVar7 = 0x1b4;
        goto LAB_ram_02d71c20;
      }
      iVar2 = FUN_ram_02d63a4c(param_4,2,1);
      if (iVar2 != 0) {
        uVar7 = 0x1b7;
        goto LAB_ram_02d71c20;
      }
    }
    else {
      local_70[0] = 0;
      iVar2 = FUN_ram_02d63b80(param_4,pcVar4);
      if (iVar2 != 0) {
        uVar7 = 0x1bd;
        goto LAB_ram_02d71c20;
      }
      iVar2 = FUN_ram_02d63b80(param_4,*(int *)(param_3 + 8) + iVar11 + 4);
      if (iVar2 != 0) {
        uVar7 = 0x1be;
        goto LAB_ram_02d71c20;
      }
      iVar2 = FUN_ram_02d63c1c(param_4,local_70);
      if (iVar2 != 0) {
        uVar7 = 0x1c1;
        goto LAB_ram_02d71c20;
      }
      *(uint *)(*(int *)(param_3 + 8) + iVar11 + 8) = (uint)local_70[0];
      iVar2 = FUN_ram_02d63c1c(param_4,local_70);
      if (iVar2 != 0) {
        uVar7 = 0x1c5;
        goto LAB_ram_02d71c20;
      }
      *(uint *)(*(int *)(param_3 + 8) + iVar11 + 0xc) = (uint)local_70[0];
    }
    iVar2 = *(int *)(param_3 + 8) + iVar11;
    if (*(ushort *)(iVar2 + 4) == 0) {
      *(undefined2 *)(iVar2 + 4) = 1;
      uVar7 = FUN_ram_02d73c02(param_1,4);
      *(undefined4 *)(iVar2 + 0x10) = uVar7;
      puVar6 = *(undefined4 **)(iVar11 + *(int *)(param_3 + 8) + 0x10);
      if (puVar6 == (undefined4 *)0x0) goto LAB_ram_02d71f4c;
      *puVar6 = *(undefined4 *)(iVar11 + *(int *)(param_3 + 8) + 8);
    }
    else {
      uVar7 = FUN_ram_02d73c02(param_1,(uint)*(ushort *)(iVar2 + 4) << 2);
      *(undefined4 *)(iVar2 + 0x10) = uVar7;
      pcVar4 = (char *)(iVar11 + *(int *)(param_3 + 8));
      puVar5 = *(uint **)(pcVar4 + 0x10);
      if (puVar5 == (uint *)0x0) {
LAB_ram_02d71f4c:
        FUN_ram_02e6869e("pPGCI->pstCI[%d].pM_C_EPI safeMalloc fail!!\n",uVar9);
        iVar2 = -2;
        goto LAB_ram_02d71f68;
      }
      cVar1 = *pcVar4;
      puVar10 = puVar5 + *(ushort *)(pcVar4 + 4);
      for (; puVar5 != puVar10; puVar5 = puVar5 + 1) {
        iVar2 = FUN_ram_02d63c1c(param_4,&local_71);
        if (iVar2 != 0) {
          uVar7 = 0x14d;
LAB_ram_02d71c4e:
          pcVar4 = "_DVDVR_Load_M_C_EPI";
          goto LAB_ram_02d71c56;
        }
        local_71 = local_71 >> 6;
        if (cVar1 != '\0') {
          iVar2 = FUN_ram_02d63c1c(param_4,local_70);
          if (iVar2 == 0) {
            *puVar5 = (uint)local_70[0];
            if ((local_71 == 0) || (iVar2 = FUN_ram_02d63a4c(param_4,0x80,1), iVar2 == 0))
            goto LAB_ram_02d71f28;
            uVar7 = 0x165;
          }
          else {
            uVar7 = 0x161;
          }
          goto LAB_ram_02d71c4e;
        }
        if (local_71 == 0) {
          iVar2 = FUN_ram_02d63ad8(param_4,puVar5);
          if (iVar2 == 0) {
            iVar2 = FUN_ram_02d63a4c(param_4,2,1);
            if (iVar2 == 0) goto LAB_ram_02d71f28;
            uVar7 = 0x15a;
          }
          else {
            uVar7 = 0x159;
          }
          goto LAB_ram_02d71c4e;
        }
        iVar2 = FUN_ram_02d63ad8(param_4,puVar5);
        if (iVar2 != 0) {
          uVar7 = 0x154;
          goto LAB_ram_02d71c4e;
        }
        iVar2 = FUN_ram_02d63a4c(param_4,0x82,1);
        if (iVar2 != 0) {
          uVar7 = 0x155;
          goto LAB_ram_02d71c4e;
        }
LAB_ram_02d71f28:
      }
    }
    uVar9 = uVar9 + 1 & 0xffff;
  }
  uVar7 = 0x1a6;
LAB_ram_02d71c20:
  pcVar4 = "_DVDVR_Load_Cell_Info";
LAB_ram_02d71c56:
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",uVar7,pcVar4);
  iVar2 = -0xb;
LAB_ram_02d71f68:
  FUN_ram_02d1b5be(iVar3);
  if (iVar2 == 0) {
    return 0;
  }
LAB_ram_02d71f70:
  if (*(int *)(param_3 + 8) != 0) {
    FUN_ram_02d73c60(param_1);
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
  }
  goto LAB_ram_02d71f84;
}
