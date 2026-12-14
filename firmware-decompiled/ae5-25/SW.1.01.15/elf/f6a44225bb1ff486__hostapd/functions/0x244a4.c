// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0003a9e8、FUN_00027d78、FUN_000337a0、FUN_0003b6a2、FUN_0003b278，使用字符串 "IEEE 802.1X: Could not find matching station …"，并访问全局量 LAB_00024120_1，按多分支选择处理路径。
// 名称：FUN_000244a4
// 地址：0x244a4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_000244a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  bool bVar1;
  undefined *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  void *pvVar10;
  undefined2 *puVar11;
  short sVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  undefined *puVar16;
  undefined *puVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined *puVar21;
  undefined1 *puVar22;
  undefined2 *__src;
  void *__dest;
  int *piVar23;
  undefined *local_c0;
  int local_bc;
  undefined *local_b8;
  int *local_b4;
  uint local_b0;
  undefined *local_ac;
  int local_a8 [13];
  undefined1 local_71;

  local_c0 = (undefined *)0x0;
  pbVar3 = (byte *)FUN_0003a9e8();
  local_ac = (undefined *)0x0;
  local_b0 = CONCAT31(local_b0._1_3_,pbVar3[1]);
  FUN_00027d78(param_5,&LAB_00024120_1,&local_b0);
  puVar2 = local_ac;
  if (local_ac == (undefined *)0x0) {
    pcVar13 = "IEEE 802.1X: Could not find matching station for this RADIUS message";
    uVar4 = 2;
LAB_000244e4:
    FUN_000337a0(uVar4,pcVar13);
    return 2;
  }
  iVar19 = *(int *)(local_ac + 0x118);
  if (((*pbVar3 == 3) && (iVar5 = FUN_0003b6a2(param_1,0x50,0,0), iVar5 < 0)) &&
     (iVar5 = FUN_0003b6a2(param_1,0x4f,0,0), iVar5 < 0)) {
    FUN_000337a0(2,
                 "Allowing RADIUS Access-Reject without Message-Authenticator since it does not include EAP-Message"
                );
  }
  else {
    iVar5 = FUN_0003b278(param_1,param_3,param_4,param_2,1);
    if (iVar5 != 0) {
      FUN_000337a0(3,"Incoming RADIUS packet did not have correct Message-Authenticator - dropped");
      return 3;
    }
  }
  if ((1 < *pbVar3 - 2) && (*pbVar3 != 0xb)) {
    pcVar13 = "Unknown RADIUS message code";
    uVar4 = 3;
    goto LAB_000244e4;
  }
  *(undefined4 *)(puVar2 + 0xe8) = 0xffffffff;
  uVar14 = (uint)*(byte *)(iVar19 + 0xd);
  uVar15 = (uint)*(byte *)(iVar19 + 0xc);
  puVar16 = (undefined *)(uint)*(byte *)(iVar19 + 0xb);
  FUN_000337a0(2,"RADIUS packet matching with station %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)(iVar19 + 8),*(undefined1 *)(iVar19 + 9),*(undefined1 *)(iVar19 + 10),
               puVar16,uVar15,uVar14);
  FUN_0003a9f0(*(undefined4 *)(puVar2 + 0xec));
  *(undefined4 *)(puVar2 + 0xec) = param_1;
  iVar5 = FUN_00024278(param_1,0x1b,&local_c0);
  iVar6 = FUN_00024278(param_1,0x1d,&local_bc);
  if (iVar6 != 0) {
    local_bc = 0;
  }
  if (((*(int *)(*(int *)(param_5 + 8) + 0xa0) == 0) && (*pbVar3 == 2)) &&
     (iVar6 = FUN_00024278(param_1,0x55,&local_b8), iVar6 == 0)) {
    if (local_b8 < (undefined *)0x3c) {
      FUN_00033bd0(param_5,iVar19 + 8,2,2,"ignored too small Acct-Interim-Interval %d",local_b8);
      puVar16 = local_b8;
    }
    else {
      *(undefined **)(iVar19 + 0x80) = local_b8;
    }
  }
  __dest = (void *)(uint)*pbVar3;
  if (__dest == (void *)0x3) {
    *(undefined1 *)(*(int *)(puVar2 + 0xe4) + 0x3c) = 1;
    iVar5 = FUN_00024278(param_1,0xb9,&local_b4);
    if (iVar5 == 0) {
      puVar16 = (undefined *)(uint)*(byte *)(iVar19 + 10);
      FUN_000337a0(2,
                   "RADIUS server indicated WLAN-Reason-Code %u in Access-Reject for %02x:%02x:%02x:%02x:%02x:%02x"
                   ,local_b4,*(undefined1 *)(iVar19 + 8),*(undefined1 *)(iVar19 + 9),puVar16,
                   *(undefined1 *)(iVar19 + 0xb),*(undefined1 *)(iVar19 + 0xc),
                   *(undefined1 *)(iVar19 + 0xd));
      *(short *)(iVar19 + 0x1e) = (short)local_b4;
    }
    bVar1 = true;
  }
  else if (__dest == (void *)0xb) {
    iVar6 = *(int *)(puVar2 + 0xe4);
    *(undefined1 *)(iVar6 + 0x39) = 1;
    if (iVar5 == 0) {
      *(undefined **)(iVar6 + 0x50) = local_c0;
      puVar16 = local_c0;
      FUN_00033bd0(param_5,puVar2 + 0xd8,2,1,"using EAP timeout of %d seconds (from RADIUS)",
                   local_c0);
      goto LAB_00024744;
    }
    bVar1 = false;
    *(undefined4 *)(iVar6 + 0x50) = 0;
  }
  else if (__dest == (void *)0x2) {
    if (*(int *)(*(int *)(param_5 + 8) + 0x130) != 0) {
      memset(&local_b0,0,0x88);
      iVar6 = FUN_0003b772(param_1,&local_ac,0x20,local_a8);
      local_b0 = (uint)(iVar6 != 0);
      if ((iVar6 == 0) ||
         (iVar6 = FUN_00026c4a(*(undefined4 *)(*(int *)(param_5 + 8) + 0x29c),&local_b0), iVar6 != 0
         )) {
        if ((*(int *)(*(int *)(param_5 + 8) + 0x130) != 2) || (local_b0 != 0)) {
          iVar6 = FUN_00027ef4(param_5,iVar19,&local_b0);
          if (iVar6 < 0) goto LAB_00024744;
          goto LAB_00024608;
        }
        *(undefined1 *)(*(int *)(iVar19 + 0x5c) + 0xd) = 1;
        FUN_00033bd0(param_5,iVar19 + 8,2,2,
                     "authentication server did not include required VLAN ID in Access-Accept");
        bVar1 = false;
      }
      else {
        *(undefined1 *)(*(int *)(iVar19 + 0x5c) + 0xd) = 1;
        puVar17 = &DAT_0008a832;
        if (local_a8[0] == 0) {
          puVar17 = &DAT_0009d9c4;
        }
        puVar16 = local_ac;
        FUN_00033bd0(param_5,iVar19 + 8,4,2,"Invalid VLAN %d%s received from RADIUS server",local_ac
                     ,puVar17);
        memset(&local_b0,0,0x88);
        FUN_00027ef4(param_5,iVar19,&local_b0);
        bVar1 = false;
      }
      goto LAB_000246de;
    }
LAB_00024608:
    puVar17 = *(undefined **)(iVar19 + 0xa4);
    if (0 < (int)puVar17) {
      FUN_00033bd0(param_5,iVar19 + 8,4,2,"VLAN ID %d",puVar17);
      puVar16 = puVar17;
    }
    if ((*(int *)(iVar19 + 0x20) << 0x1e < 0) && (iVar6 = FUN_000280cc(param_5,iVar19), iVar6 < 0))
    goto LAB_00024744;
    *(byte *)(iVar19 + 0x4e) = *(byte *)(iVar19 + 0x4e) & 0xf7 | (iVar5 == 0) << 3;
    FUN_00033fae(iVar19 + 300);
    *(undefined **)(iVar19 + 300) = local_c0 + *(int *)(iVar19 + 300);
    if (iVar5 == 0) {
      if (local_bc == 1) {
        *(undefined **)(puVar2 + 0x88) = local_c0;
      }
      else {
        FUN_00027e78(param_5,iVar19);
      }
    }
    else {
      FUN_00027eb8(param_5,iVar19);
    }
    iVar6 = *(int *)(iVar19 + 0x5c);
    *(undefined1 *)(*(int *)(puVar2 + 0xe4) + 0x3b) = 1;
    if (iVar6 != 0) {
      piVar9 = (int *)FUN_0003b34a(param_1,param_2,param_3,param_4);
      if (piVar9 == (int *)0x0) {
        iVar7 = 0;
        iVar18 = 0;
LAB_00024986:
        FUN_000337a0(2,"MS-MPPE: 1x_get_keys, could not get keys: %p  send: %p  recv: %p",piVar9,
                     iVar7,iVar18);
        if (piVar9 != (int *)0x0) goto LAB_0002496a;
      }
      else {
        iVar7 = *piVar9;
        iVar18 = piVar9[2];
        if ((iVar7 == 0) || (iVar18 == 0)) goto LAB_00024986;
        local_b0 = piVar9[3] + piVar9[1];
        FUN_0003380c(2,"MS-MPPE-Send-Key");
        FUN_0003380c(2,"MS-MPPE-Recv-Key",piVar9[2],piVar9[3]);
        free(*(void **)(*(int *)(iVar6 + 0xe4) + 0x44));
        __dest = *(void **)(iVar6 + 0xe4);
        pvVar10 = malloc(local_b0);
        *(void **)((int)__dest + 0x44) = pvVar10;
        if (pvVar10 != (void *)0x0) {
          memcpy(pvVar10,(void *)piVar9[2],piVar9[3]);
          memcpy((void *)(*(int *)(*(int *)(iVar6 + 0xe4) + 0x44) + piVar9[3]),(void *)*piVar9,
                 piVar9[1]);
          iVar7 = *(int *)(iVar6 + 0xe4);
          *(undefined1 *)(iVar7 + 0x4c) = 1;
          *(uint *)(iVar7 + 0x48) = local_b0;
        }
LAB_0002496a:
        free((void *)*piVar9);
        free((void *)piVar9[2]);
        free(piVar9);
      }
      iVar7 = FUN_0003b6f0(param_1,0x66,&local_b4,&local_b0,0);
      if (iVar7 == 0) {
        free(*(void **)(*(int *)(iVar6 + 0xe4) + 0x30));
        iVar7 = *(int *)(iVar6 + 0xe4);
        uVar4 = FUN_00034330(local_b4,local_b0);
        iVar6 = *(int *)(iVar6 + 0xe4);
        *(undefined4 *)(iVar7 + 0x30) = uVar4;
        if (*(int *)(iVar6 + 0x30) != 0) {
          *(uint *)(iVar6 + 0x34) = local_b0;
          FUN_000337d8(2,"EAP-Key Name");
        }
      }
      else {
        *(undefined4 *)(*(int *)(iVar6 + 0xe4) + 0x34) = 0;
      }
    }
    if (((*(int *)(*(int *)(*(int *)(param_5 + 8) + 0x9c) + 0x14) != 0) &&
        (*(int *)(param_5 + 0x530) != 0)) &&
       (__dest = *(void **)(iVar19 + 0x5c), __dest != (void *)0x0)) {
      FUN_0003ba3e((int)__dest + 0x100);
      uVar8 = FUN_0003b73e(param_1,0x19,1);
      if ((0 < (int)uVar8) && (uVar8 >> 0x1d == 0)) {
        uVar20 = 0;
        iVar6 = FUN_000342d6(uVar8 << 3);
        if (iVar6 != 0) {
          local_b4 = (int *)0x0;
          uVar15 = uVar20;
LAB_00024a3c:
          do {
            iVar7 = FUN_0003b6f0(param_1,0x19,&local_b4,&local_b0,local_b4);
            if (iVar7 < 0) {
              uVar15 = uVar8;
            }
            else if (local_b0 == 0) goto LAB_00024a3c;
            iVar7 = FUN_00034330(local_b4,local_b0);
            *(int *)(iVar6 + uVar20 * 8) = iVar7;
            if (iVar7 == 0) break;
            uVar15 = uVar15 + 1;
            *(uint *)(iVar6 + 4 + uVar20 * 8) = local_b0;
            uVar20 = uVar20 + 1;
          } while ((int)uVar15 < (int)uVar8);
          *(int *)((int)__dest + 0x100) = iVar6;
          *(uint *)((int)__dest + 0x104) = uVar20;
          uVar14 = (uint)*(byte *)(iVar19 + 0xc);
          uVar15 = (uint)*(byte *)(iVar19 + 0xb);
          puVar16 = (undefined *)(uint)*(byte *)(iVar19 + 10);
          FUN_000337a0(2,
                       "IEEE 802.1X: Stored %lu RADIUS Class attributes for %02x:%02x:%02x:%02x:%02x:%02x"
                       ,uVar20,*(undefined1 *)(iVar19 + 8),*(undefined1 *)(iVar19 + 9),puVar16,
                       uVar15,uVar14,*(undefined1 *)(iVar19 + 0xd));
        }
      }
    }
    iVar6 = *(int *)(iVar19 + 0x5c);
    if (((iVar6 != 0) && (iVar7 = FUN_0003b6f0(param_1,1,&local_b4,&local_b0,0), -1 < iVar7)) &&
       (uVar8 = FUN_00033062(local_b4,local_b0), uVar8 != 0)) {
      puVar16 = *(undefined **)(iVar6 + 0xf4);
      if (puVar16 == (undefined *)0x0) {
        puVar16 = &DAT_000889a4;
      }
      uVar15 = uVar8;
      FUN_00033bd0(param_5,iVar19 + 8,2,1,
                   "old identity \'%s\' updated with User-Name from Access-Accept \'%s\'",puVar16,
                   uVar8);
      free(*(void **)(iVar6 + 0xf4));
      *(uint *)(iVar6 + 0xf4) = uVar8;
      *(uint *)(iVar6 + 0xf8) = local_b0;
    }
    iVar6 = *(int *)(iVar19 + 0x5c);
    if (((iVar6 != 0) && (iVar7 = FUN_0003b6f0(param_1,0x59,&local_b4,&local_b0,0), -1 < iVar7)) &&
       (iVar7 = FUN_00033e54(local_b4,local_b0), iVar7 != 0)) {
      FUN_00033dac(*(undefined4 *)(iVar6 + 0x108));
      *(int *)(iVar6 + 0x108) = iVar7;
    }
    if (iVar5 == 0) {
      puVar17 = local_c0;
    }
    else {
      puVar17 = (undefined *)0xffffffff;
    }
    local_b4 = (int *)0x0;
    *(byte *)(iVar19 + 0x4e) = *(byte *)(iVar19 + 0x4e) & 0xf9;
    while (piVar23 = local_b4, iVar5 = FUN_0003b6f0(param_1,0x1a,&local_b4,&local_b0,local_b4),
          piVar9 = local_b4, -1 < iVar5) {
      if (((5 < local_b0) && (*local_b4 == 0x689f0000)) &&
         (__dest = (void *)(uint)*(byte *)((int)local_b4 + 5), (void *)0x1 < __dest)) {
        __src = (undefined2 *)((int)local_b4 + 6);
        uVar8 = (int)__dest - 2U & 0xff;
        if ((int)__src + ((int)__dest - 2U & 0xff) <= local_b0 + (int)local_b4) {
          switch((char)local_b4[1]) {
          case '\x01':
            *(byte *)(iVar19 + 0x4e) = *(byte *)(iVar19 + 0x4e) | 2;
            free(*(void **)(iVar19 + 0x108));
            if (uVar8 < 3) {
              uVar14 = (uint)*(byte *)(iVar19 + 0xd);
              *(undefined4 *)(iVar19 + 0x108) = 0;
              uVar15 = (uint)*(byte *)(iVar19 + 0xc);
              puVar16 = (undefined *)(uint)*(byte *)(iVar19 + 0xb);
              FUN_000337a0(2,
                           "HS 2.0: Subscription remediation needed for %02x:%02x:%02x:%02x:%02x:%02x"
                           ,*(undefined1 *)(iVar19 + 8),*(undefined1 *)(iVar19 + 9),
                           *(undefined1 *)(iVar19 + 10),puVar16,uVar15,uVar14);
            }
            else {
              pvVar10 = malloc(uVar8);
              *(void **)(iVar19 + 0x108) = pvVar10;
              if (pvVar10 != (void *)0x0) {
                *(undefined1 *)(iVar19 + 0x104) = *(undefined1 *)((int)piVar9 + 6);
                memcpy(pvVar10,(void *)((int)piVar9 + 7),uVar8 - 1);
                *(undefined1 *)((int)pvVar10 + (uVar8 - 1)) = 0;
                uVar14 = (uint)*(byte *)(iVar19 + 0xd);
                uVar15 = (uint)*(byte *)(iVar19 + 0xc);
                puVar16 = (undefined *)(uint)*(byte *)(iVar19 + 0xb);
                FUN_000337a0(2,
                             "HS 2.0: Subscription remediation needed for %02x:%02x:%02x:%02x:%02x:%02x - server method %u URL %s"
                             ,*(undefined1 *)(iVar19 + 8),*(undefined1 *)(iVar19 + 9),
                             *(undefined1 *)(iVar19 + 10),puVar16,uVar15,uVar14,
                             *(undefined1 *)(iVar19 + 0x104),*(undefined4 *)(iVar19 + 0x108));
              }
            }
            break;
          case '\x04':
            if (2 < uVar8) {
              *(byte *)(iVar19 + 0x4e) = *(byte *)(iVar19 + 0x4e) | 4;
              FUN_000337a0(2,"HS 2.0: Deauthentication request - Code %u  Re-auth Delay %u",
                           *(undefined1 *)((int)local_b4 + 6),*(undefined2 *)((int)local_b4 + 7),
                           piVar23,puVar16,uVar15,uVar14);
              FUN_00033dac(*(undefined4 *)(iVar19 + 0x110));
              iVar5 = FUN_00033cfc(uVar8 + 1);
              *(int *)(iVar19 + 0x110) = iVar5;
              if (iVar5 != 0) {
                puVar11 = (undefined2 *)FUN_00033de6(iVar5,3);
                __dest = (void *)((int)__dest + -5);
                *puVar11 = *__src;
                *(char *)(puVar11 + 1) = (char)piVar9[2];
                puVar22 = (undefined1 *)FUN_00033de6(*(undefined4 *)(iVar19 + 0x110),1);
                *puVar22 = (char)__dest;
                pvVar10 = (void *)FUN_00033de6(*(undefined4 *)(iVar19 + 0x110),uVar8 - 3);
                memcpy(pvVar10,(void *)((int)piVar9 + 9),uVar8 - 3);
              }
              FUN_00027e78(param_5,iVar19,*(undefined4 *)(*(int *)(param_5 + 8) + 0x414));
            }
            break;
          case '\x05':
            if (uVar8 != 0) {
              free(*(void **)(iVar19 + 0x114));
              __dest = malloc(uVar8);
              *(void **)(iVar19 + 0x114) = __dest;
              if (__dest != (void *)0x0) {
                uVar20 = (uint)*(byte *)((int)piVar9 + 6);
                puVar21 = (undefined *)0x0;
                memcpy(__dest,(void *)((int)piVar9 + 7),uVar8 - 1);
                *(undefined1 *)((int)__dest + (uVar8 - 1)) = 0;
                FUN_000337a0(2,"HS 2.0: Session Information URL=\'%s\' SWT=%u (session_timeout=%d)",
                             *(undefined4 *)(iVar19 + 0x114),uVar20,puVar17);
                if ((int)puVar17 < 0) {
                  FUN_000337a0(2,"HS 2.0: No Session-Timeout set - ignore session info URL");
                }
                else {
                  if (uVar20 == 0xff) {
                    uVar20 = 1;
                  }
                  if ((undefined *)(uVar20 * 0x3c) <= puVar17) {
                    puVar21 = puVar17 + uVar20 * -0x3c;
                  }
                  sVar12 = *(short *)(*(int *)(param_5 + 4) + 0xc);
                  if (sVar12 == 0) {
                    sVar12 = 100;
                  }
                  iVar5 = FUN_000849b0(uVar20 * 60000,sVar12);
                  uVar8 = (uint)(iVar5 * 0x7d) >> 7;
                  if (0x7fffff < (uint)(iVar5 * 0x7d)) {
                    uVar8 = 0xffff;
                  }
                  *(uint *)(iVar19 + 0x118) = uVar8;
                  FUN_00027ec8(param_5,iVar19,puVar21);
                }
              }
            }
            break;
          case '\t':
            if (3 < uVar8) {
              puVar16 = (undefined *)(uint)*(byte *)((int)local_b4 + 9);
              FUN_000337a0(2,"HS 2.0: Terms and Conditions filtering %02x %02x %02x %02x",
                           *(undefined1 *)((int)local_b4 + 6),*(undefined1 *)((int)local_b4 + 7),
                           (char)local_b4[2],puVar16,uVar15,uVar14);
              FUN_00081878(param_5,iVar19,*(byte *)((int)piVar9 + 6) & 1);
            }
            break;
          case '\n':
            free(*(void **)(iVar19 + 0x10c));
            pvVar10 = malloc(uVar8 + 1);
            *(void **)(iVar19 + 0x10c) = pvVar10;
            if (pvVar10 != (void *)0x0) {
              memcpy(pvVar10,__src,uVar8);
              *(undefined1 *)((int)pvVar10 + uVar8) = 0;
              FUN_000337a0(2,"HS 2.0: Terms and Conditions URL %s",*(undefined4 *)(iVar19 + 0x10c));
            }
          }
        }
      }
    }
    bVar1 = true;
  }
  else {
LAB_00024744:
    bVar1 = false;
  }
LAB_000246de:
  iVar5 = *(int *)(iVar19 + 0x5c);
  if (iVar5 == 0) goto LAB_000246f6;
  if (*(int *)(iVar5 + 0xec) == 0) {
LAB_000246ec:
    *(undefined1 *)(*(int *)(iVar5 + 0xe4) + 0x3a) = 1;
    goto LAB_000246f6;
  }
  iVar6 = FUN_0003b0f2();
  iVar19 = iVar19 + 8;
  if (iVar6 == 0) {
    FUN_00033bd0(param_5,iVar19,2,4,"could not extract EAP-Message from RADIUS message",puVar16);
    goto LAB_000246ec;
  }
  uVar15 = *(uint *)(iVar6 + 4);
  if (uVar15 < 4) {
    FUN_00033bd0(param_5,iVar19,2,4,"too short EAP packet received from authentication server",
                 puVar16);
    FUN_00033dac(iVar6);
    goto LAB_000246ec;
  }
  puVar22 = *(undefined1 **)(iVar6 + 8);
  if (uVar15 == 4) {
    __dest = (void *)0xffffffff;
  }
  if (uVar15 != 4) {
    __dest = (void *)(uint)(byte)puVar22[4];
  }
  switch(*puVar22) {
  case 1:
    if (__dest != (void *)0xffffffff) {
      *(char *)(iVar5 + 0xfc) = (char)__dest;
    }
    uVar4 = FUN_0006fbbc(0,__dest);
    pcVar13 = "EAP-Request-%s (%d)";
    goto LAB_00024dea;
  case 2:
    uVar4 = FUN_0006fbbc(0,__dest);
    pcVar13 = "EAP Response-%s (%d)";
LAB_00024dea:
    snprintf((char *)&local_b0,0x40,pcVar13,uVar4,__dest);
    goto LAB_00024df2;
  case 3:
    pcVar13 = "EAP Success";
    break;
  case 4:
    pcVar13 = "EAP Failure";
    break;
  default:
    pcVar13 = "unknown EAP code";
  }
  FUN_000342de(&local_b0,pcVar13,0x40);
LAB_00024df2:
  local_71 = 0;
  FUN_00033bd0(param_5,iVar19,2,1,
               "decapsulated EAP packet (code=%d id=%d len=%d) from RADIUS server: %s",*puVar22,
               puVar22[1],*(ushort *)(puVar22 + 2) << 8 | *(ushort *)(puVar22 + 2) >> 8,&local_b0);
  iVar19 = *(int *)(iVar5 + 0xe4);
  *(undefined1 *)(iVar19 + 0x39) = 1;
  FUN_00033dac(*(undefined4 *)(iVar19 + 0x40));
  *(int *)(*(int *)(iVar5 + 0xe4) + 0x40) = iVar6;
LAB_000246f6:
  if (bVar1) {
    *(undefined1 *)(*(int *)(puVar2 + 0xe4) + 0x39) = 0;
  }
  FUN_000394f4(puVar2);
  return 1;
}
