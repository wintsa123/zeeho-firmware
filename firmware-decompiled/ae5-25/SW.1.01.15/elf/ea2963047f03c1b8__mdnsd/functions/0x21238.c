// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00030ef8、FUN_00033258、FUN_0002d4c4、FUN_0003cd9c、FUN_00034d08，使用字符串 "mDNSCoreReceive"，并访问全局量 LAB_000212a8，根据条件分支处理。
// 名称：FUN_00021238
// 地址：0x21238
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00021238(int param_1,short *param_2,uint param_3,int *param_4,ushort param_5,int *param_6,
                 ushort param_7,int *param_8)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  size_t __n;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *puVar12;
  short *psVar13;
  short *psVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  undefined *puVar18;
  undefined *puVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  short *psVar23;
  byte *pbVar24;
  int *piVar25;
  undefined4 uVar26;
  uint uVar27;
  int *piVar28;
  byte bVar29;
  undefined1 *puVar30;
  undefined *puVar31;
  uint uVar32;
  size_t __n_00;
  int iVar33;
  byte *pbVar34;
  uint uVar35;
  undefined4 uVar36;
  bool bVar37;
  undefined4 in_stack_fffffbd8;
  undefined4 in_stack_fffffbdc;
  undefined2 uVar38;
  int *in_stack_fffffbe0;
  undefined4 in_stack_fffffbe4;
  undefined2 uVar39;
  int local_3e4;
  uint local_3d4;
  int local_3cc;
  undefined4 local_3c0;
  undefined2 uStack_3bc;
  undefined2 uStack_3ba;
  undefined4 local_3b8;
  undefined4 uStack_3b4;
  undefined1 auStack_3b2 [2];
  undefined4 local_3b0;
  undefined1 auStack_3ac [4];
  undefined1 auStack_3a8 [4];
  undefined2 local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  int local_388;

  uVar38 = (undefined2)((uint)in_stack_fffffbdc >> 0x10);
  uVar39 = (undefined2)((uint)in_stack_fffffbe4 >> 0x10);
  uVar4 = (undefined2)((uint)in_stack_fffffbd8 >> 0x10);
  uVar16 = param_7 & 0xff;
  uVar17 = (uint)(param_7 >> 8);
  piVar25 = param_6;
  if (param_6 == (int *)0x1) {
    piVar25 = (int *)0x0;
  }
  iVar5 = FUN_00030ef8(param_4,param_1 + 0x219c);
  uVar35 = param_3 - (int)param_2;
  if ((iVar5 != 0) && (param_5 == 0xe714)) {
    FUN_00033258(param_1,"mDNSCoreReceive");
    FUN_0002d4c4(param_1,param_8,param_2,uVar35 & 0xffff);
    goto LAB_000212a8;
  }
  if (uVar35 < 0xc) {
    FUN_0003cd9c(0,"DNS Message from %#a:%d to %#a:%d length %d too short",param_4,
                 param_5 >> 8 | param_5 << 8,piVar25,uVar17 | uVar16 << 8,uVar35);
    return;
  }
  bVar15 = *(byte *)(param_2 + 1);
  param_2[2] = CONCAT11((char)param_2[2],*(undefined1 *)((int)param_2 + 5));
  param_2[3] = CONCAT11((char)param_2[3],*(undefined1 *)((int)param_2 + 7));
  param_2[4] = CONCAT11((char)param_2[4],*(undefined1 *)((int)param_2 + 9));
  param_2[5] = CONCAT11((char)param_2[5],*(undefined1 *)((int)param_2 + 0xb));
  if (param_1 == 0) {
    FUN_0003cd9c(0,"mDNSCoreReceive ERROR m is NULL");
    return;
  }
  if (param_4 != (int *)0x0) {
    if (*param_4 == 4) {
      if (param_4[1] - 1U < 0xfffffffd || param_4[1] == -2) {
        bVar37 = false;
      }
      else {
        bVar37 = true;
      }
    }
    else {
      if (*param_4 == 6) {
        if (((param_4[1] != 0 || param_4[2] != 0) || param_4[3] != 0) || param_4[4] != 0) {
          bVar37 = (param_4[2] & param_4[1] & param_4[3] & param_4[4]) == 0xffffffff;
          goto LAB_00021352;
        }
      }
      bVar37 = true;
    }
LAB_00021352:
    if (bVar37) {
      return;
    }
  }
  FUN_00033258(param_1,"mDNSCoreReceive");
  bVar29 = bVar15 & 0xf8;
  *(int *)(param_1 + 0x270) = *(int *)(param_1 + 0x270) + 1;
  piVar28 = param_8;
  if (*param_2 == 0) {
    *(int *)(param_1 + 0x274) = *(int *)(param_1 + 0x274) + 1;
    if (piVar25 != (int *)0x0) goto LAB_00021e3c;
LAB_00021386:
    if (*param_2 != 0) {
LAB_00021390:
      if (DAT_0007ad14 != 0) {
        if (param_6 == (int *)0x1) {
          puVar18 = &DAT_000440de;
        }
        else {
          puVar18 = &DAT_0004027b;
          if (piVar25 != (int *)0x0) {
            puVar18 = &DAT_0004027f;
          }
        }
        uVar36 = CONCAT22(uVar38,param_5);
        uVar6 = CONCAT22(uVar39,param_7);
        piVar28 = param_4;
        in_stack_fffffbe0 = piVar25;
        FUN_00034d08(param_1,0,0,puVar18,param_4,uVar36,piVar25,uVar6,param_2,param_3);
        uVar38 = (undefined2)((uint)uVar36 >> 0x10);
        uVar39 = (undefined2)((uint)uVar6 >> 0x10);
        uVar4 = (undefined2)((uint)piVar28 >> 0x10);
      }
      uVar36 = CONCAT22(uVar4,param_5);
      FUN_0002d8bc(param_1,param_2,param_3,param_4,uVar36);
      uVar4 = (undefined2)((uint)uVar36 >> 0x10);
      piVar28 = (int *)0x0;
    }
LAB_00021e54:
    if ((bVar15 & 0xf8) != 0) {
      if (bVar29 == 0x80) {
        FUN_0001f75c(param_1,param_2,param_3,param_4,CONCAT22(uVar4,param_5),piVar25,param_7,piVar28
                    );
        goto LAB_000212a8;
      }
      if (bVar29 != 0x28) {
        if (bVar29 == 0xa8) {
          FUN_0001b1b0(param_1,param_2,param_3,param_4,param_8);
          goto LAB_000212a8;
        }
LAB_00021444:
        if ((DAT_0007ad18 != 0) && (DAT_0007ac8c < 1000)) {
          DAT_0007ac8c = DAT_0007ac8c + 1;
          uVar20 = 0;
          FUN_0003cd9c(3,
                       "Unknown DNS packet type %02X%02X from %#-15a:%-5d to %#-15a:%-5d length %d on %p (ignored)"
                       ,(char)param_2[1],*(undefined1 *)((int)param_2 + 3),param_4,
                       param_5 >> 8 | param_5 << 8,piVar25,uVar17 | uVar16 << 8,uVar35,param_8);
          while ((int)uVar20 < (int)uVar35) {
            iVar5 = FUN_0003345c(auStack_3ac,0x80,&DAT_00044485,uVar20);
            puVar30 = auStack_3ac + iVar5;
            do {
              if ((int)uVar20 < (int)uVar35) {
                iVar5 = FUN_0003345c(puVar30,0x80," %02X",*(undefined1 *)((int)param_2 + uVar20));
                puVar30 = puVar30 + iVar5;
              }
              uVar20 = uVar20 + 1;
            } while ((uVar20 & 0xf) != 0);
            if (DAT_0007ad18 != 0) {
              FUN_0003cd9c(3,"%s",auStack_3ac);
            }
          }
        }
        goto LAB_000212a8;
      }
LAB_0002169a:
      uVar35 = (uint)(byte)param_5;
      uVar3 = param_5 >> 8;
      uVar20 = (uint)uVar3;
      puVar12 = &local_3c0;
      uVar2 = (ushort)uVar16 | (param_7 >> 8) << 8;
      puVar21 = &DAT_0004df26;
      do {
        puVar22 = puVar21 + 2;
        uVar36 = puVar21[1];
        *puVar12 = *puVar21;
        puVar12[1] = uVar36;
        puVar12 = puVar12 + 2;
        puVar21 = puVar22;
      } while (puVar22 != &DAT_0004df36);
      *puVar12 = 0;
      if (DAT_0007ad18 != 0) {
        uVar32 = (uint)(ushort)param_2[2];
        uVar17 = uVar17 | uVar16 << 8;
        puVar18 = &DAT_000434d0;
        if (uVar32 == 1) {
          puVar19 = &DAT_000434c6;
        }
        else {
          puVar19 = &DAT_000434d0;
        }
        if (param_2[3] == 1) {
          puVar18 = &DAT_000434c6;
        }
        puVar31 = &DAT_000434ce;
        pcVar10 = " ";
        if (param_2[4] == 1) {
          puVar31 = &DAT_000434c9;
        }
        if (param_2[5] != 1) {
          pcVar10 = "s";
        }
        in_stack_fffffbe0 = param_8;
        FUN_0003cd9c(2,
                     "Received Update from %#-15a:%-5d to %#-15a:%-5d on 0x%p with %2d Question%s %2d Answer%s %2d Authorit%s %2d Additional%s %d bytes"
                     ,param_4,uVar20 | uVar35 << 8,piVar25,uVar17,param_8,uVar32,puVar19,param_2[3],
                     puVar18,param_2[4],puVar31,param_2[5],pcVar10,param_3 - (int)(param_2 + 6));
        uVar38 = (undefined2)(uVar17 >> 0x10);
        uVar39 = (undefined2)(uVar32 >> 0x10);
      }
      if (((param_8 == (int *)0x0) || (*(ushort **)(param_1 + 0x2ae4) == (ushort *)0x0)) ||
         (uVar2 != **(ushort **)(param_1 + 0x2ae4))) goto LAB_000212a8;
      if (DAT_0007ad14 != 0) {
        FUN_00034d08(param_1,0,0,&DAT_0004027f,param_4,CONCAT22(uVar38,param_5 & 0xff | uVar3 << 8),
                     piVar25,CONCAT22(uVar39,uVar2),param_2,param_3);
        in_stack_fffffbe0 = piVar25;
      }
      iVar5 = FUN_00033204(param_2,param_3,0x14);
      if (iVar5 == 0) {
        uVar16 = 0;
      }
      else {
        uVar16 = 0;
        in_stack_fffffbe0 = (int *)(param_1 + 0x7fdc);
        iVar5 = FUN_00034734(param_1,param_2,iVar5,param_3,0,0x80,in_stack_fffffbe0);
        if (iVar5 == 0) {
          uVar16 = 0;
        }
        else if ((*(char *)(param_1 + 0x7fe0) != -0x10) && (*(short *)(param_1 + 0x7fe2) == 0x29)) {
          uVar2 = *(ushort *)(param_1 + 0x7fec);
          iVar5 = *(int *)(param_1 + 0x8000);
          for (psVar23 = (short *)(iVar5 + 4); psVar23 < (short *)(uVar2 + 4 + iVar5);
              psVar23 = psVar23 + 0xc) {
            if (*psVar23 == 2) {
              uVar16 = *(uint *)(psVar23 + 2);
            }
            else if ((*psVar23 == 4) && ((char)psVar23[2] == '\0')) {
              puVar12 = &local_3c0;
              psVar13 = psVar23 + 2;
              do {
                psVar14 = psVar13 + 4;
                uVar36 = *(undefined4 *)(psVar13 + 2);
                *puVar12 = *(undefined4 *)psVar13;
                puVar12[1] = uVar36;
                puVar12 = puVar12 + 2;
                psVar13 = psVar14;
              } while (psVar14 != psVar23 + 10);
              *puVar12 = *(undefined4 *)psVar14;
            }
          }
        }
        *(undefined1 *)(param_1 + 0x7fe0) = 0;
      }
      local_3e4 = param_1 + 0x5cf0;
      iVar5 = param_1 + 0x5ce4;
      FUN_000321ce(iVar5,(int)*param_2,0xa8);
      uVar4 = (undefined2)((uint)in_stack_fffffbe0 >> 0x10);
      if ((uVar16 == 0) || (CONCAT22(uStack_3bc,local_3c0._2_2_) == 0)) {
        if (DAT_0007ac84 < 100) {
          DAT_0007ac84 = DAT_0007ac84 + 1;
          pcVar10 = " No owner";
          if (uVar16 == 0) {
            pcVar11 = " No lease";
          }
          else {
            pcVar11 = "";
          }
          if (CONCAT22(uStack_3bc,local_3c0._2_2_) != 0) {
            pcVar10 = "";
          }
          FUN_0003cd9c(0,"Refusing sleep proxy registration from %#a:%d:%s%s",param_4,
                       uVar20 | uVar35 << 8,pcVar11,pcVar10);
        }
        bVar15 = *(byte *)(param_1 + 0x5ce7) | 1;
LAB_00021888:
        *(byte *)(param_1 + 0x5ce7) = bVar15;
LAB_0002188a:
        FUN_00035130(param_1,iVar5,local_3e4,param_8,*(undefined4 *)(param_1 + 0x2ae4),param_4,
                     CONCAT22(uVar4,param_5 & 0xff | uVar3 << 8),0,0,0);
      }
      else {
        iVar7 = *(int *)(param_1 + 0x391c) + (uint)(ushort)param_2[4];
        if (10000 < iVar7) {
          if (DAT_0007ac88 < 100) {
            DAT_0007ac88 = DAT_0007ac88 + 1;
            FUN_0003cd9c(0,
                         "Refusing sleep proxy registration from %#a:%d: Too many records %d + %d = %d > %d"
                         ,param_4,uVar20 | uVar35 << 8,*(int *)(param_1 + 0x391c),
                         (uint)(ushort)param_2[4],iVar7,10000);
            uVar4 = (undefined2)((uint)iVar7 >> 0x10);
          }
          bVar15 = *(byte *)(param_1 + 0x5ce7) | 5;
          goto LAB_00021888;
        }
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(2,"Received Update for H-MAC %.6a I-MAC %.6a Password %.6a seq %d",
                       (int)&local_3c0 + 2,&local_3b8,auStack_3b2,(int)local_3c0._1_1_);
        }
        uVar17 = FUN_0003dc60(0x40000000,DAT_0006414c);
        if (0x1517f < uVar17) {
          uVar17 = 0x15180;
        }
        if (uVar16 <= uVar17) {
          uVar17 = uVar16;
        }
        local_3d4 = FUN_000331be(param_2,param_3);
        FUN_0001af8c(param_1,&local_3c0,*(undefined4 *)(param_1 + 0x2168),param_8);
        FUN_0001af8c(param_1,&local_3c0,*(undefined4 *)(param_1 + 0x2164),param_8);
        local_3cc = 0;
        psVar23 = (short *)(param_1 + 0x7fe2);
LAB_00021a04:
        uVar4 = (undefined2)((uint)in_stack_fffffbe0 >> 0x10);
        if ((((int)(uint)(ushort)param_2[4] <= local_3cc) || (local_3d4 == 0)) ||
           (param_3 <= local_3d4)) goto LAB_00021a80;
        in_stack_fffffbe0 = (int *)(param_1 + 0x7fdc);
        local_3d4 = FUN_00034734(param_1,param_2,local_3d4,param_3,param_8,0xa0,in_stack_fffffbe0);
        uVar4 = (undefined2)((uint)in_stack_fffffbe0 >> 0x10);
        pbVar24 = (byte *)(param_1 + 0x7fe0);
        if ((local_3d4 == 0) || (*pbVar24 == 0xf0)) {
LAB_00021cc0:
          *pbVar24 = 0;
          local_3cc = local_3cc + 1;
          goto LAB_00021a04;
        }
        sVar1 = *(short *)(param_1 + 0x7fe2);
        if (sVar1 == 0x11) {
          __n_00 = 0x200;
        }
        else if (sVar1 == 0x1a) {
          __n_00 = 0x202;
        }
        else if (sVar1 == 6) {
          __n_00 = 0x214;
        }
        else {
          __n_00 = (size_t)*(ushort *)(param_1 + 0x7fec);
        }
        pvVar8 = malloc(__n_00 + 0x27c);
        if (pvVar8 != (void *)0x0) {
          piVar25 = (int *)(param_1 + 0x7ffc);
          if ((*pbVar24 & 0x10) == 0) {
            uVar36 = 8;
          }
          else {
            uVar36 = 2;
          }
          *(ushort *)(param_1 + 0x7fe4) = *(ushort *)(param_1 + 0x7fe4) & 0x7fff;
          if (*psVar23 == 10) {
            uVar16 = (uint)*(byte *)*piVar25;
            if (uVar16 != 0) {
              uVar16 = uVar16 + 1;
            }
            iVar7 = FUN_00030f98((byte *)*piVar25 + uVar16,"\n_keepalive");
            if (iVar7 == 0) goto LAB_00021afa;
          }
          else {
LAB_00021afa:
            FUN_0001b07c(param_1,&local_3c0,*(undefined4 *)(param_1 + 0x2168));
            FUN_0001b07c(param_1,&local_3c0,*(undefined4 *)(param_1 + 0x2164));
          }
          in_stack_fffffbe0 = (int *)0x0;
          FUN_00031a66(pvVar8,0,param_8,*psVar23,*(undefined4 *)(param_1 + 0x7fe8),uVar36,0,
                       &LAB_0001a2e4_1,pvVar8);
          __n = FUN_000310a8(*piVar25,*piVar25 + 0x100);
          if (__n < 0x101) {
            memcpy((void *)((int)pvVar8 + 0x178),(void *)*piVar25,__n);
          }
          else {
            *(undefined1 *)((int)pvVar8 + 0x178) = 0;
          }
          uVar4 = FUN_00031f78(pbVar24,0);
          *(undefined2 *)((int)pvVar8 + 0x10) = uVar4;
          **(undefined2 **)((int)pvVar8 + 0x24) = (short)__n_00;
          memcpy((void *)(*(int *)((int)pvVar8 + 0x24) + 4),(void *)(*(int *)(param_1 + 0x8000) + 4)
                 ,__n_00);
          *(undefined1 *)((int)pvVar8 + 0x4a) = 1;
          *(uint *)((int)pvVar8 + 0x4c) =
               CONCAT22(local_3c0._2_2_,CONCAT11(local_3c0._1_1_,(undefined1)local_3c0));
          *(uint *)((int)pvVar8 + 0x50) = CONCAT22(uStack_3ba,uStack_3bc);
          *(undefined4 *)((int)pvVar8 + 0x54) = local_3b8;
          *(undefined4 *)((int)pvVar8 + 0x58) = uStack_3b4;
          *(undefined4 *)((int)pvVar8 + 0x5c) = local_3b0;
          if (*psVar23 == 0xc) {
            iVar33 = *piVar25;
            iVar7 = FUN_00031148(iVar33);
            if (-1 < iVar7 + -2) {
              uVar6 = FUN_0003115a(iVar33);
              iVar7 = FUN_00030fde(uVar6,&DAT_0004c23d);
              if (iVar7 == 0) {
                iVar7 = FUN_00030fde(uVar6,&DAT_0004c251);
                if (iVar7 != 0) {
                  iVar33 = *piVar25;
                  iVar7 = FUN_00031148(iVar33);
                  if (iVar7 + -0x22 < 0) {
                    pcVar10 = "GetIPFromName: Need 34 labels in IPv6 reverse mapping name %##s";
                    goto LAB_00021c38;
                  }
                  iVar7 = FUN_0003115a(iVar33);
                  iVar33 = iVar7 + 4;
                  pbVar34 = (byte *)((int)pvVar8 + 0x73);
                  do {
                    if (*(char *)(iVar33 + -4) != '\x01') goto LAB_00021c3e;
                    uVar16 = (uint)*(byte *)(iVar33 + -3);
                    uVar32 = uVar16 - 0x30;
                    if (9 < (uVar32 & 0xff)) {
                      if (uVar16 - 0x41 < 6) {
                        uVar32 = uVar16 - 0x37;
                      }
                      else if (uVar16 - 0x61 < 6) {
                        uVar32 = uVar16 - 0x57;
                      }
                      else {
                        uVar32 = 0xffffffff;
                      }
                    }
                    if (*(char *)(iVar33 + -2) != '\x01') goto LAB_00021c3e;
                    uVar27 = (uint)*(byte *)(iVar33 + -1);
                    uVar16 = uVar27 - 0x30;
                    if (9 < (uVar16 & 0xff)) {
                      if (uVar27 - 0x41 < 6) {
                        uVar16 = uVar27 - 0x37;
                      }
                      else {
                        if (5 < uVar27 - 0x61) goto LAB_00021c3e;
                        uVar16 = uVar27 - 0x57;
                      }
                    }
                    if (uVar32 == 0xffffffff) goto LAB_00021c3e;
                    iVar33 = iVar33 + 4;
                    *pbVar34 = (byte)uVar32 | (byte)(uVar16 << 4);
                    pbVar34 = pbVar34 + -1;
                  } while (iVar33 != iVar7 + 0x44);
                  uVar6 = 6;
LAB_00021d20:
                  *(undefined4 *)((int)pvVar8 + 0x60) = uVar6;
                }
              }
              else {
                iVar33 = *piVar25;
                iVar7 = FUN_00031148(iVar33);
                if (iVar7 + -6 < 0) {
                  pcVar10 = "GetIPFromName: Need six labels in IPv4 reverse mapping name %##s";
LAB_00021c38:
                  FUN_0003cd9c(0,pcVar10,iVar33);
                }
                else {
                  uVar6 = FUN_0003115a(iVar33,iVar7 + -3);
                  iVar9 = FUN_00013640(uVar6,(int)pvVar8 + 100);
                  if (iVar9 == 0) {
                    uVar6 = FUN_0003115a(iVar33,iVar7 + -4);
                    iVar9 = FUN_00013640(uVar6,(int)pvVar8 + 0x65);
                    if (iVar9 == 0) {
                      uVar6 = FUN_0003115a(iVar33,iVar7 + -5);
                      iVar9 = FUN_00013640(uVar6,(int)pvVar8 + 0x66);
                      if (iVar9 == 0) {
                        uVar6 = FUN_0003115a(iVar33,iVar7 + -6);
                        iVar7 = FUN_00013640(uVar6,(int)pvVar8 + 0x67);
                        if (iVar7 == 0) {
                          uVar6 = 4;
                          goto LAB_00021d20;
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_00021c3e:
            if (*(int *)((int)pvVar8 + 0x60) != 0) {
              if ((*(int **)(param_1 + 0x2ae0) != (int *)0x0) &&
                 (param_8 != *(int **)(param_1 + 0x2ae0))) {
                FUN_00011c1c(param_1);
              }
              *(int **)(param_1 + 0x2ae0) = param_8;
            }
          }
          iVar7 = DAT_0006414c;
          iVar33 = *(int *)(param_1 + 0x234);
          *(int *)((int)pvVar8 + 0x74) = iVar33;
          iVar33 = iVar7 * uVar17 + iVar33;
          *(int *)((int)pvVar8 + 0x78) = iVar33;
          if (0 < *(int *)(param_1 + 0x25c) - iVar33) {
            *(int *)(param_1 + 0x25c) = iVar33;
          }
          *(undefined4 *)((int)pvVar8 + 0x80) = 0;
          FUN_00018e04(param_1,pvVar8);
          *(int *)(param_1 + 0x391c) = *(int *)(param_1 + 0x391c) + 1;
          FUN_00017e18(param_1);
          if (DAT_0007ad18 != 0) {
            uVar26 = *(undefined4 *)(param_1 + 0x391c);
            uVar6 = FUN_00034170((int)pvVar8 + 4,*(int *)((int)pvVar8 + 0x24) + 4,param_1 + 0x2f);
            FUN_0003cd9c(2,"SPS Registered %4d %X %s",uVar26,uVar36,uVar6);
          }
          goto LAB_00021cc0;
        }
        *(byte *)(param_1 + 0x5ce7) = *(byte *)(param_1 + 0x5ce7) | 5;
LAB_00021a80:
        uVar16 = *(byte *)(param_1 + 0x5ce7) & 0xf;
        if ((*(byte *)(param_1 + 0x5ce7) & 0xf) != 0) {
          FUN_0003cd9c(0,"Refusing sleep proxy registration from %#a:%d: Out of memory",param_4,
                       uVar20 | uVar35 << 8);
          FUN_0001a0d0(param_1,&local_3c0,*(undefined4 *)(param_1 + 0x2168));
          FUN_0001a0d0(param_1,&local_3c0,*(undefined4 *)(param_1 + 0x2164));
          goto LAB_0002188a;
        }
        FUN_00031a66(auStack_3ac,uVar16,0,0x29,0x1194,0x20,uVar16,uVar16,uVar16);
        uVar4 = (undefined2)(uVar16 >> 0x10);
        local_3a4 = 0x5a0;
        local_39c = 0x180018;
        *(undefined2 *)(local_388 + 4) = 2;
        *(uint *)(local_388 + 8) = uVar17;
        local_3e4 = FUN_00033c5c(iVar5,local_3e4,param_1 + 0x5cee,auStack_3a8,local_3a0,
                                 param_1 + 0x7fdc);
        if (local_3e4 != 0) goto LAB_0002188a;
      }
      FUN_00015504(param_1);
      goto LAB_000212a8;
    }
  }
  else {
    if (piVar25 == (int *)0x0) goto LAB_00021390;
LAB_00021e3c:
    if (*piVar25 == 4) {
      iVar5 = piVar25[1];
      iVar7 = -0x4ffff20;
LAB_00021e4a:
      if (iVar5 != iVar7) goto LAB_00021432;
      goto LAB_00021e54;
    }
    if ((((*piVar25 == 6) && (piVar25[1] == 0x2ff)) && (piVar25[2] == 0)) && (piVar25[3] == 0)) {
      iVar5 = piVar25[4];
      iVar7 = -0x5000000;
      goto LAB_00021e4a;
    }
LAB_00021432:
    if ((bVar29 == 0x80) || (bVar29 == 0xa8)) goto LAB_00021386;
    if ((bVar15 & 0xf8) != 0) {
      if (bVar29 != 0x28) goto LAB_00021444;
      goto LAB_0002169a;
    }
  }
  if (param_4 == (int *)0x0) {
    if (piVar25 == (int *)0x0) goto LAB_000215f2;
LAB_00021e68:
    uVar36 = 0;
LAB_00021550:
    if ((piVar28 != (int *)0x0) || (iVar5 = FUN_00030f4a(piVar25), iVar5 == 0)) {
      uVar6 = FUN_00030f4a(piVar25);
      iVar5 = FUN_0001e9cc(param_1,param_2,param_3,param_4,piVar28,param_5 != 0xe914,uVar6,uVar36,
                           param_1 + 0x5ce4);
      if (iVar5 != 0) {
        FUN_00035130(param_1,param_1 + 0x5ce4,iVar5,piVar28,0,param_4,param_5,0,0,0);
      }
      goto LAB_000212a8;
    }
    pcVar10 = "Multicast, but no InterfaceID";
  }
  else {
    if (piVar25 != (int *)0x0) {
      iVar5 = FUN_00030f4a(piVar25);
      if (iVar5 != 0) goto LAB_00021e68;
      iVar5 = FUN_00015dd8(param_1,piVar28,param_4);
      uVar36 = 0;
      if (iVar5 != 0) {
        uVar36 = 1;
      }
      goto LAB_00021550;
    }
LAB_000215f2:
    pcVar10 = "Received over TCP connection";
  }
  if (param_2[2] == 1) {
    puVar18 = &DAT_000434c6;
  }
  else {
    puVar18 = &DAT_000434d0;
  }
  puVar31 = &DAT_000434c9;
  puVar19 = &DAT_000434c6;
  if (param_2[3] != 1) {
    puVar19 = &DAT_000434d0;
  }
  if (param_2[4] != 1) {
    puVar31 = &DAT_000434ce;
  }
  pcVar11 = "s";
  if (param_2[5] == 1) {
    pcVar11 = " ";
  }
  FUN_0003cd9c(0,
               "Ignoring Query from %#-15a:%-5d to %#-15a:%-5d on 0x%p with %2d Question%s %2d Answer%s %2d Authorit%s %2d Additional%s %d bytes (%s)"
               ,param_4,param_5 >> 8 | param_5 << 8,piVar25,uVar17 | uVar16 << 8,piVar28,param_2[2],
               puVar18,param_2[3],puVar19,param_2[4],puVar31,param_2[5],pcVar11,
               param_3 - (int)(param_2 + 6),pcVar10);
LAB_000212a8:
  FUN_0003330c(param_1,"mDNSCoreReceive");
  return;
}
