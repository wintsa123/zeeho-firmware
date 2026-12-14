// 功能：内部函数：设置、写入或发送数据；调用 FUN_0019af08、FUN_001a9238、FUN_001a1ea8、FUN_001a1ef0、SBORROW4，使用字符串 "select/poll returned error"，并访问全局量 LAB_001adf0e，根据条件分支处理。
// 名称：FUN_001add38
// 地址：0x1add38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_001add38(int *param_1,int param_2,char *param_3,undefined1 *param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int extraout_r1;
  int iVar10;
  uint uVar11;
  int iVar12;
  code *pcVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined4 local_40;
  undefined4 uStack_3c;
  char local_31;
  uint local_30;
  uint local_2c [2];

  uVar7 = *(uint *)(param_2 + 0x114);
  uVar14 = param_1[0xe2];
  iVar12 = *(int *)(*param_1 + 0xe20);
  param_1[0xe2] = 0;
  if ((uVar7 & 0x15) == 1) {
    iVar3 = param_1[0xa2];
  }
  else {
    iVar3 = -1;
  }
  if ((uVar7 & 0x2a) == 2) {
    iVar10 = param_1[0xa3];
  }
  else {
    iVar10 = -1;
  }
  if (iVar12 == 0) {
    if (uVar14 == 0) {
      uVar14 = FUN_0019af08(iVar3,0xffffffff,iVar10,0);
    }
  }
  else {
    uVar14 = uVar14 | 1;
  }
  if (uVar14 == 4) {
    FUN_001a9238(param_2,"select/poll returned error");
    return 0x37;
  }
  uVar7 = *(uint *)(param_2 + 0x114) & 1;
  if ((uVar7 == 0) ||
     (((uVar14 & 1) == 0 && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x256) << 0x1b))))) {
    if (((int)(*(uint *)(param_2 + 0x114) << 0x1e) < 0) && ((uVar14 & 2) != 0)) {
      uVar7 = 0;
      goto LAB_001adf0e;
    }
    FUN_001a1ea8(&local_40);
    *(undefined4 *)(param_2 + 0xc0) = local_40;
    *(undefined4 *)(param_2 + 0xc4) = uStack_3c;
LAB_001ae084:
    if (*(int *)(param_2 + 0xfc) == 1) {
      uVar17 = FUN_001a1ef0(*(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xc4),
                            *(undefined4 *)(param_2 + 0xf4),*(undefined4 *)(param_2 + 0xf8));
      iVar3 = (int)((ulonglong)uVar17 >> 0x20);
      uVar14 = *(uint *)(param_2 + 0xa3c);
      bVar16 = (uint)uVar17 < uVar14;
      iVar12 = (int)uVar14 >> 0x1f;
      if ((int)((iVar3 - iVar12) - (uint)bVar16) < 0 ==
          (SBORROW4(iVar3,iVar12) != SBORROW4(iVar3 - iVar12,(uint)bVar16))) {
        *(undefined4 *)(param_2 + 0xfc) = 0;
        *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) | 2;
        thunk_FUN_00197f84(param_2);
        FUN_001a9198(param_2,"Done waiting for 100-continue\n");
      }
    }
  }
  else {
    iVar12 = 100;
    uVar15 = 0;
    local_31 = '\0';
    *param_3 = '\0';
    *param_4 = 0;
    uVar5 = 0;
    do {
      uVar11 = *(uint *)(param_2 + 0x88);
      uVar4 = *(uint *)(param_2 + 0x8c0);
      if (((*(int *)(param_2 + 0x8c) != -1 || uVar11 != 0xffffffff) &&
          (-1 < (int)((uint)*(byte *)(param_2 + 0x564) << 0x1f))) &&
         (uVar8 = uVar11 - *(uint *)(param_2 + 0x98),
         (int)((*(int *)(param_2 + 0x8c) - *(int *)(param_2 + 0x9c)) -
              (uint)(uVar11 < *(uint *)(param_2 + 0x98))) < (int)(uint)(uVar8 < uVar4))) {
        uVar4 = uVar8;
      }
      if (uVar4 != 0) {
        uVar4 = FUN_001a90d0(param_1,param_1[0xa2],*(undefined4 *)(param_2 + 0x110),uVar4,&local_30)
        ;
        if (uVar4 != 0x51) {
          if (uVar4 != 0) {
            return uVar4;
          }
          if (*(int *)(param_2 + 0x9c) == 0 && *(int *)(param_2 + 0x98) == 0) goto LAB_001ae214;
          goto LAB_001ae204;
        }
        uVar4 = *(uint *)(param_2 + 0x114);
LAB_001ae2a8:
        uVar7 = uVar5;
        if (iVar12 != 0) goto LAB_001ae2ae;
        break;
      }
      local_30 = 0;
      if (*(int *)(param_2 + 0x9c) == 0 && *(int *)(param_2 + 0x98) == 0) {
LAB_001ae214:
        FUN_001a2f08(param_2,7);
        if (*(int *)(param_2 + 0xfc) != 0) {
          FUN_001a1ea8(&local_40);
          *(undefined4 *)(param_2 + 0xf4) = local_40;
          *(undefined4 *)(param_2 + 0xf8) = uStack_3c;
        }
LAB_001ae204:
        if (local_30 == 0) goto LAB_001ade38;
        if ((int)local_30 < 1) goto LAB_001ae3d6;
        uVar11 = 0;
        uVar5 = local_30;
      }
      else {
LAB_001ade38:
        if (*(int *)(param_2 + 0x10c) != 0) {
LAB_001ae3d6:
          uVar4 = *(uint *)(param_2 + 0x114) & 0xfffffffe;
          *(uint *)(param_2 + 0x114) = uVar4;
          uVar5 = uVar7;
          goto LAB_001ae2a8;
        }
        uVar5 = 0;
        uVar11 = uVar7;
      }
      *(undefined1 *)(*(int *)(param_2 + 0x110) + uVar5) = 0;
      pcVar13 = *(code **)(param_1[0x9c] + 0x34);
      *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_2 + 0x110);
      if (pcVar13 != (code *)0x0) {
        uVar5 = (*pcVar13)(param_2,param_1,&local_30,&local_31);
        if (uVar5 != 0) {
          return uVar5;
        }
        if (local_31 != '\0') {
          uVar4 = *(uint *)(param_2 + 0x114);
          uVar5 = uVar7;
          goto LAB_001ae2a8;
        }
      }
      if ((int)((uint)*(byte *)(param_2 + 0x564) << 0x1f) < 0) {
        local_2c[0] = local_2c[0] & 0xffffff00;
        uVar5 = FUN_001a80f0(param_2,param_1,&local_30,local_2c);
        if (uVar5 != 0) {
          return uVar5;
        }
        if (((*(code **)(param_1[0x9c] + 0x34) == (code *)0x0) ||
            ((int)(uint)(*(int *)(param_2 + 0x90) == 0) <= *(int *)(param_2 + 0x94))) ||
           ((int)local_30 < 1)) {
LAB_001ae3b6:
          if ((char)local_2c[0] == '\0') {
            if ((*(int *)(param_2 + 0xd8) != 0) &&
               (-1 < (int)((uint)*(byte *)(param_2 + 0x564) << 0x1f))) goto LAB_001ade8c;
            goto LAB_001ae190;
          }
          if (0 < (int)local_30) {
            FUN_001a9198(param_2,"Excess found: excess = %zd url = %s (zero-length body)\n",local_30
                         ,*(undefined4 *)(param_2 + 0xe50));
          }
        }
        else {
          uVar5 = (**(code **)(param_1[0x9c] + 0x34))(param_2,param_1,&local_30,&local_31);
          if (uVar5 != 0) {
            return uVar5;
          }
          if (local_31 == '\0') goto LAB_001ae3b6;
        }
        uVar4 = *(uint *)(param_2 + 0x114);
        uVar5 = uVar7;
        goto LAB_001ae2a8;
      }
      if (*(int *)(param_2 + 0xd8) == 0) {
LAB_001ae190:
        iVar3 = param_1[0x9c];
        pcVar13 = *(code **)(iVar3 + 0x34);
        if (uVar15 != 0 && pcVar13 != (code *)0x0) {
LAB_001ae250:
          if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x256) << 0x1b)) {
            iVar3 = *(int *)(param_2 + 0xd8) + local_30;
            *(int *)(param_2 + 0xd8) = iVar3;
            uVar5 = *(int *)(param_2 + 0x110) + *(int *)(param_2 + 0x8c0);
            if (uVar5 < iVar3 + uVar15) {
              uVar15 = uVar5 - iVar3;
            }
            local_30 = uVar15;
            uVar5 = (*pcVar13)(param_2,param_1,&local_30,&local_31);
            if (uVar5 != 0) {
              return uVar5;
            }
            uVar4 = *(uint *)(param_2 + 0x114);
            uVar5 = uVar7;
            if (local_31 != '\0') {
              uVar4 = uVar4 | 1;
              *(uint *)(param_2 + 0x114) = uVar4;
            }
            goto LAB_001ae2a8;
          }
        }
        uVar4 = *(uint *)(param_2 + 0x114);
        if (uVar11 != 0) {
          uVar4 = uVar4 & 0xfffffffe;
          *(uint *)(param_2 + 0x114) = uVar4;
        }
      }
      else {
LAB_001ade8c:
        uVar5 = uVar11;
        if (0 < (int)local_30) {
          uVar5 = 1;
        }
        if (uVar5 == 0) goto LAB_001ae190;
        if (*(char *)(param_2 + 0xa6e) < '\0') {
          FUN_00197ec8(param_1,2);
          *param_3 = '\x01';
          return 8;
        }
        iVar3 = *(int *)(param_2 + 0x10c);
        if ((iVar3 == 0 && uVar11 == 0) &&
           (iVar3 = 0, (*(uint *)(param_1[0x9c] + 0x40) & 0x40003) != 0)) {
          if (*(int *)(param_2 + 0x11c) != 0) {
            if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1f) < 0) {
              *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) & 0xfffffffe;
              *param_3 = '\x01';
              return 0;
            }
            *(byte *)(param_2 + 0x564) = *(byte *)(param_2 + 0x564) | 8;
            FUN_001a9198(param_2,"Ignoring the response-body\n");
          }
          if ((((*(int *)(param_2 + 0xe00) != 0 || *(int *)(param_2 + 0xe04) != 0) &&
               (-1 < (int)((uint)*(byte *)(param_2 + 0x564) << 0x1e))) &&
              (*(int *)(param_2 + 0x7fc) == 1)) &&
             (-1 < (int)((uint)*(byte *)(param_2 + 0x564) << 0x1c))) {
            if (*(int *)(param_2 + 0xe04) == *(int *)(param_2 + 0x8c) &&
                *(int *)(param_2 + 0xe00) == *(int *)(param_2 + 0x88)) {
              FUN_001a9198(param_2,"The entire document is already downloaded");
              FUN_00197ec8(param_1,1);
              *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) & 0xfffffffe;
              *param_3 = '\x01';
              return 0;
            }
            FUN_001a9238(param_2,"HTTP server doesn\'t seem to support byte ranges. Cannot resume.")
            ;
            return 0x21;
          }
          if (((*(int *)(param_2 + 0x7f4) != 0) && (*(int *)(param_2 + 0xdf8) == 0)) &&
             (iVar3 = FUN_001adcd0(param_2,*(undefined4 *)(param_2 + 0x108)), iVar3 == 0)) {
            *param_3 = '\x01';
            *(undefined4 *)(param_2 + 0xe68) = 0x130;
            FUN_001a9198(param_2,"Simulate a HTTP 304 response!\n");
            FUN_00197ec8(param_1,1);
            goto LAB_001ae2b8;
          }
          iVar3 = *(int *)(param_2 + 0x10c);
        }
        *(int *)(param_2 + 0x10c) = iVar3 + 1;
        if ((int)((uint)*(byte *)(param_2 + 0xa6f) << 0x1e) < 0) {
          if ((*(int *)(param_2 + 200) == 0) ||
             (FUN_001a911c(param_2,3,*(undefined4 *)(param_2 + 0xbc8),
                           *(undefined4 *)(param_2 + 0xd4)), *(int *)(param_2 + 200) == 1)) {
            FUN_001a911c(param_2,3,*(undefined4 *)(param_2 + 0xd8),local_30);
            goto LAB_001ae0b2;
          }
          if ((int)((uint)*(byte *)(param_2 + 0x564) << 0x1a) < 0) goto LAB_001ae4ea;
          uVar5 = *(uint *)(param_2 + 0x98);
          iVar3 = *(int *)(param_2 + 0x9c);
        }
        else {
LAB_001ae0b2:
          if ((int)((uint)*(byte *)(param_2 + 0x564) << 0x1a) < 0) {
LAB_001ae4ea:
            iVar3 = FUN_001af184(param_1,*(undefined4 *)(param_2 + 0xd8),local_30,&local_30,local_2c
                                );
            if (0 < iVar3) {
              if (iVar3 != 6) {
                uVar6 = FUN_001af494();
                FUN_001a9238(param_2,"%s in chunked-encoding",uVar6);
                return 0x38;
              }
              FUN_001a9238(param_2,"Failed reading the chunked-encoded stream");
              if (local_2c[0] != 0) {
                return local_2c[0];
              }
              goto LAB_001ae2b8;
            }
            if ((iVar3 == -1) &&
               (iVar3 = param_1[0xe],
               *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) & 0xfffffffe, iVar3 != 0)) {
              FUN_001a9198(*param_1,"Leftovers after chunking: %zu bytes\n");
            }
          }
          uVar5 = *(uint *)(param_2 + 0x98);
          iVar3 = *(int *)(param_2 + 0x9c);
          if ((*(int *)(param_2 + 200) == 1) &&
             (-1 < (int)((uint)*(byte *)(param_2 + 0x564) << 0x1c))) {
            bVar16 = CARRY4(uVar5,*(uint *)(param_2 + 0xd4));
            uVar5 = uVar5 + *(uint *)(param_2 + 0xd4);
            iVar3 = iVar3 + (uint)bVar16;
            *(uint *)(param_2 + 0x98) = uVar5;
            *(int *)(param_2 + 0x9c) = iVar3;
          }
        }
        uVar8 = *(uint *)(param_2 + 0x90);
        iVar9 = *(int *)(param_2 + 0x94);
        uVar4 = uVar5 + local_30;
        iVar10 = iVar3 + ((int)local_30 >> 0x1f) + (uint)CARRY4(uVar5,local_30);
        if ((iVar9 != -1 || uVar8 != 0xffffffff) &&
           ((int)((iVar10 - iVar9) - (uint)(uVar4 < uVar8)) < 0 ==
            (SBORROW4(iVar10,iVar9) != SBORROW4(iVar10 - iVar9,(uint)(uVar4 < uVar8))))) {
          uVar15 = (local_30 - uVar8) + uVar5;
          iVar10 = iVar3;
          uVar4 = uVar5;
          if ((uVar15 != 0) && (-1 < (int)((uint)*(byte *)(param_2 + 0x564) << 0x1c))) {
            FUN_001a9198(param_2,
                         "Excess found in a read: excess = %zu, size = %lld, maxdownload = %lld, bytecount = %lld\n"
                         ,uVar15,*(undefined4 *)(param_2 + 0x8c),*(undefined4 *)(param_2 + 0x88),
                         *(undefined4 *)(param_2 + 0x8c),uVar8,iVar9,uVar5,iVar3);
            uVar4 = *(uint *)(param_2 + 0x98);
            iVar10 = *(int *)(param_2 + 0x9c);
            uVar8 = *(uint *)(param_2 + 0x90);
          }
          local_30 = uVar8 - uVar4;
          if ((int)local_30 < 0) {
            local_30 = 0;
          }
          else {
            bVar16 = CARRY4(uVar4,local_30);
            uVar4 = uVar4 + local_30;
            iVar10 = iVar10 + ((int)local_30 >> 0x1f) + (uint)bVar16;
          }
          *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) & 0xfffffffe;
        }
        *(uint *)(param_2 + 0x98) = uVar4;
        *(int *)(param_2 + 0x9c) = iVar10;
        FUN_001a30a8(param_2);
        uVar5 = (uint)*(byte *)(param_2 + 0x564);
        if ((int)(uVar5 << 0x1a) < 0) goto LAB_001ae190;
        uVar4 = *(uint *)(param_2 + 200);
        if ((local_30 != 0) || (uVar4 != 0 || uVar11 != 0)) {
          if (uVar4 == 0) {
LAB_001ae3f0:
            if (((int)((uint)*(byte *)(*param_1 + 0xa70) << 0x1d) < 0) ||
               (*(int *)(param_2 + 0x104) == 0)) {
              if ((uVar5 & 8) == 0) {
                uVar5 = FUN_001a941c(param_1,1,*(undefined4 *)(param_2 + 0xd8),local_30);
                goto LAB_001ae414;
              }
            }
            else if ((uVar5 & 8) == 0) {
              uVar5 = FUN_001afaa0(param_1,*(int *)(param_2 + 0x104),*(undefined4 *)(param_2 + 0xd8)
                                   ,local_30);
LAB_001ae414:
              *(undefined4 *)(param_2 + 200) = 0;
              if (uVar5 != 0) {
                return uVar5;
              }
              goto LAB_001ae190;
            }
          }
          else {
            if ((*(byte *)(param_2 + 0x564) & 8) == 0) {
              uVar4 = *(uint *)(param_2 + 0x90);
              uVar5 = *(uint *)(param_2 + 0xd4);
              if ((*(int *)(param_2 + 0x94) != -1 || uVar4 != 0xffffffff) &&
                 (*(int *)(param_2 + 0x94) < (int)(uint)(uVar4 < uVar5))) {
                uVar5 = uVar4;
              }
              uVar5 = FUN_001a941c(param_1,1,*(undefined4 *)(param_2 + 0xbc8),uVar5);
              if (uVar5 != 0) {
                return uVar5;
              }
              uVar4 = *(uint *)(param_2 + 200);
            }
            if (uVar4 < 2) {
              uVar5 = (uint)*(byte *)(param_2 + 0x564);
              goto LAB_001ae3f0;
            }
          }
          *(undefined4 *)(param_2 + 200) = 0;
          goto LAB_001ae190;
        }
        iVar3 = param_1[0x9c];
        pcVar13 = *(code **)(iVar3 + 0x34);
        if (pcVar13 != (code *)0x0 && uVar15 != 0) goto LAB_001ae250;
        uVar4 = *(uint *)(param_2 + 0x114);
      }
      if (((int)(uVar4 << 0x1b) < 0) || ((*(uint *)(iVar3 + 0x40) & 0x30) == 0)) {
        uVar5 = uVar7;
        goto LAB_001ae2a8;
      }
      iVar12 = iVar12 + -1;
      uVar5 = uVar7;
    } while (iVar12 != -1);
    param_1[0xe2] = 1;
    *param_4 = 1;
    uVar5 = uVar7;
LAB_001ae2ae:
    uVar7 = uVar5;
    if (((uVar4 & 3) == 2) && ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1f) < 0)) {
      FUN_001a9198(param_2,"we are done reading and this is set to close, stop send\n");
      *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) & 0xfffffffd;
    }
LAB_001ae2b8:
    if (*param_3 != '\0') {
      return 0;
    }
    if ((-1 < *(int *)(param_2 + 0x114) << 0x1e) || ((uVar14 & 2) == 0)) {
LAB_001ae2d4:
      FUN_001a1ea8(&local_40);
      *(undefined4 *)(param_2 + 0xc0) = local_40;
      *(undefined4 *)(param_2 + 0xc4) = uStack_3c;
      if (uVar7 != 0) {
        iVar12 = FUN_001a3234(param_1);
        goto joined_r0x001ae096;
      }
      goto LAB_001ae084;
    }
LAB_001adf0e:
    if ((*(int *)(param_2 + 0x9c) == 0 && *(int *)(param_2 + 0x98) == 0) &&
       (*(int *)(param_2 + 0xa4) == 0 && *(int *)(param_2 + 0xa0) == 0)) {
      FUN_001a2f08(param_2,7);
    }
    uVar14 = *(uint *)(param_2 + 0x120);
    if (uVar14 == 0) {
      iVar12 = *(int *)(param_2 + 0xbd4);
      if (iVar12 == 0) {
        iVar12 = (*DAT_003624dc)(*(undefined4 *)(param_2 + 0x8c4));
        *(int *)(param_2 + 0xbd4) = iVar12;
        if (iVar12 == 0) {
          return 0x1b;
        }
      }
      bVar2 = *(byte *)(param_2 + 0x564);
      *(int *)(param_2 + 0x124) = iVar12;
      if ((bVar2 & 4) == 0) {
        if ((*(int *)(param_2 + 0xfc) == 2) && (*(int *)(*(int *)(param_2 + 0x128) + 0x1a0) == 2)) {
          *(undefined4 *)(param_2 + 0xfc) = 1;
          *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) & 0xfffffffd;
          FUN_001a1ea8(&local_40);
          *(undefined4 *)(param_2 + 0xf4) = local_40;
          *(undefined4 *)(param_2 + 0xf8) = uStack_3c;
          FUN_00198c54(param_2,uStack_3c,*(int *)(param_2 + 0xa3c),*(int *)(param_2 + 0xa3c) >> 0x1f
                       ,bVar2 & 4);
          goto LAB_001ae2d4;
        }
        bVar16 = false;
        if ((*(uint *)(param_1[0x9c] + 0x40) & 0x40003) != 0) {
          bVar16 = *(int *)(*(int *)(param_2 + 0x128) + 0x1a0) == 1;
        }
        uVar14 = FUN_001ad89c(param_1,*(undefined4 *)(param_2 + 0x8c4),local_2c);
        uVar7 = local_2c[0];
        if (uVar14 != 0) {
          return uVar14;
        }
        if (local_2c[0] != 0) {
          if (0 < (int)local_2c[0]) {
            *(uint *)(param_2 + 0x120) = local_2c[0];
            if ((bVar16) || ((*(ushort *)(param_2 + 0xa6c) & 0x840) == 0)) {
              uVar6 = *(undefined4 *)(param_2 + 0x124);
              uVar14 = local_2c[0];
            }
            else {
              iVar12 = *(int *)(param_2 + 0xc18);
              if (iVar12 == 0) {
                iVar12 = (*DAT_003624dc)(*(int *)(param_2 + 0x8c4) << 1);
                *(int *)(param_2 + 0xc18) = iVar12;
                if (iVar12 == 0) {
                  FUN_001a9238(param_2,"Failed to alloc scratch buffer!");
                  return 0x1b;
                }
              }
              uVar14 = 0;
              uVar5 = 0;
              while( true ) {
                uVar15 = uVar14 + 1;
                cVar1 = *(char *)(*(int *)(param_2 + 0x124) + uVar5);
                if (cVar1 == '\n') {
                  *(undefined1 *)(iVar12 + uVar14) = 0xd;
                  uVar14 = uVar14 + 2;
                  *(undefined1 *)(*(int *)(param_2 + 0xc18) + uVar15) = 10;
                  if (-1 < (int)((uint)*(byte *)(param_2 + 0xa6c) << 0x19)) {
                    uVar15 = *(uint *)(param_2 + 0xe18);
                    if (*(int *)(param_2 + 0xe1c) != -1 || uVar15 != 0xffffffff) {
                      *(uint *)(param_2 + 0xe18) = uVar15 + 1;
                      *(uint *)(param_2 + 0xe1c) =
                           *(int *)(param_2 + 0xe1c) + (uint)(0xfffffffe < uVar15);
                    }
                  }
                }
                else {
                  *(char *)(iVar12 + uVar14) = cVar1;
                  uVar14 = uVar15;
                }
                uVar5 = uVar5 + 1;
                if (uVar7 == uVar5) break;
                iVar12 = *(int *)(param_2 + 0xc18);
              }
              if (uVar7 == uVar14) {
                uVar14 = *(uint *)(param_2 + 0x120);
                uVar6 = *(undefined4 *)(param_2 + 0x124);
              }
              else {
                uVar6 = *(undefined4 *)(param_2 + 0xc18);
                *(uint *)(param_2 + 0x120) = uVar14;
                *(undefined4 *)(param_2 + 0x124) = uVar6;
              }
            }
            goto LAB_001ae6f8;
          }
          goto LAB_001ae7ce;
        }
      }
      uVar14 = *(uint *)(param_2 + 0x114);
      if (-1 < (int)(uVar14 << 0x1a)) {
LAB_001ae456:
        bVar2 = *(byte *)((int)param_1 + 0x256);
        *(uint *)(param_2 + 0x114) = uVar14 & 0xfffffffd;
        if (((int)((uint)bVar2 << 0x1e) < 0) && (uVar14 = FUN_001adba0(param_1), uVar14 != 0)) {
          return uVar14;
        }
      }
    }
    else {
      uVar6 = *(undefined4 *)(param_2 + 0x124);
LAB_001ae6f8:
      uVar14 = FUN_001a9058(param_1,param_1[0xa3],uVar6,uVar14,local_2c);
      if (uVar14 != 0) {
        return uVar14;
      }
      if ((int)((uint)*(byte *)(param_2 + 0xa6f) << 0x1e) < 0) {
        FUN_001a911c(param_2,4,*(undefined4 *)(param_2 + 0x124),local_2c[0]);
      }
      iVar12 = *(uint *)(param_2 + 0xa0) + local_2c[0];
      iVar3 = *(int *)(param_2 + 0xa4) +
              ((int)local_2c[0] >> 0x1f) + (uint)CARRY4(*(uint *)(param_2 + 0xa0),local_2c[0]);
      *(int *)(param_2 + 0xa0) = iVar12;
      *(int *)(param_2 + 0xa4) = iVar3;
      FUN_001a31c0(param_2,local_2c[0],iVar12,iVar3);
      if (((*(ushort *)(param_2 + 0x564) & 0x140) != 0x40) &&
         (*(int *)(param_2 + 0xa4) == *(int *)(param_2 + 0xe1c) &&
          *(int *)(param_2 + 0xa0) == *(int *)(param_2 + 0xe18))) {
        *(byte *)(param_2 + 0x564) = *(byte *)(param_2 + 0x564) | 4;
        FUN_001a9198(param_2,"We are completely uploaded and fine\n");
      }
      if (*(uint *)(param_2 + 0x120) == local_2c[0]) {
        iVar12 = *(int *)(param_2 + 0xbd4);
        if (iVar12 == 0) {
          iVar12 = (*DAT_003624dc)(*(undefined4 *)(param_2 + 0x8c4));
          *(int *)(param_2 + 0xbd4) = iVar12;
          if (iVar12 == 0) {
            return 0x1b;
          }
        }
        *(undefined4 *)(param_2 + 0x120) = 0;
        *(int *)(param_2 + 0x124) = iVar12;
        if ((int)((uint)*(byte *)(param_2 + 0x564) << 0x1d) < 0) {
LAB_001ae7ce:
          uVar14 = *(uint *)(param_2 + 0x114);
          goto LAB_001ae456;
        }
      }
      else {
        *(uint *)(param_2 + 0x120) = *(uint *)(param_2 + 0x120) - local_2c[0];
        *(uint *)(param_2 + 0x124) = local_2c[0] + *(int *)(param_2 + 0x124);
      }
    }
    FUN_001a1ea8(&local_40);
    *(undefined4 *)(param_2 + 0xc0) = local_40;
    *(undefined4 *)(param_2 + 0xc4) = uStack_3c;
  }
  iVar12 = FUN_001a3234(param_1);
joined_r0x001ae096:
  if (iVar12 != 0) {
    return 0x2a;
  }
  uVar14 = FUN_001aca40(param_2,*(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xc4));
  if (uVar14 != 0) {
    return uVar14;
  }
  if (*(int *)(param_2 + 0x114) == 0) {
    if (-1 < *(char *)(param_2 + 0xa6e)) {
      uVar14 = *(uint *)(param_2 + 0x88);
      iVar12 = *(int *)(param_2 + 0x8c);
      if (iVar12 != -1 || uVar14 != 0xffffffff) {
        uVar7 = *(uint *)(param_2 + 0x98);
        iVar3 = *(int *)(param_2 + 0x9c);
        if (((iVar12 != iVar3 || uVar14 != uVar7) &&
            (iVar3 != iVar12 + *(int *)(param_2 + 0xdf4) +
                               (uint)CARRY4(uVar14,*(uint *)(param_2 + 0xdf0)) ||
             uVar7 != uVar14 + *(uint *)(param_2 + 0xdf0))) && (*(int *)(param_2 + 0x11c) == 0)) {
          FUN_001a9238(param_2,"transfer closed with %lld bytes remaining to read",uVar14 - uVar7,
                       (iVar12 - iVar3) - (uint)(uVar14 < uVar7));
          return 0x12;
        }
      }
      if (((int)((uint)*(byte *)(param_2 + 0x564) << 0x1a) < 0) && (param_1[10] != 4)) {
        FUN_001a9238(param_2,"transfer closed with outstanding read data remaining");
        return 0x12;
      }
    }
    iVar12 = FUN_001a3234(param_1);
    if (iVar12 != 0) {
      return 0x2a;
    }
  }
  else {
    FUN_00196ee0(param_2,param_2 + 0xc0,0);
    if (extraout_r1 < 0) {
      uVar6 = *(undefined4 *)(param_2 + 0xc0);
      if (*(int *)(param_2 + 0x8c) == -1 && *(int *)(param_2 + 0x88) == -1) {
        uVar17 = FUN_001a1ef0(uVar6,*(undefined4 *)(param_2 + 0xc4),*(undefined4 *)(param_2 + 0xb18)
                              ,*(undefined4 *)(param_2 + 0xb1c));
        FUN_001a9238(param_2,"Operation timed out after %lld milliseconds with %lld bytes received",
                     (int)uVar17,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(param_2 + 0x98),
                     *(undefined4 *)(param_2 + 0x9c));
        return 0x1c;
      }
      uVar17 = FUN_001a1ef0(uVar6,*(undefined4 *)(param_2 + 0xc4),*(undefined4 *)(param_2 + 0xb18),
                            *(undefined4 *)(param_2 + 0xb1c));
      FUN_001a9238(param_2,
                   "Operation timed out after %lld milliseconds with %lld out of %lld bytes received"
                   ,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(param_2 + 0x98),
                   *(undefined4 *)(param_2 + 0x9c),*(undefined4 *)(param_2 + 0x88),
                   *(undefined4 *)(param_2 + 0x8c));
      return 0x1c;
    }
  }
  *param_3 = (*(uint *)(param_2 + 0x114) & 0x33) == 0;
  return 0;
}
