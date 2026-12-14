// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_0003d998、memcmp、FUN_0003d864、FUN_0003d64c，使用字符串 "TDLS: Dialog Token in TPK M1 %d"，并访问全局量 LAB_0003e614，根据条件分支处理。
// 名称：FUN_0003e59c
// 地址：0x3e59c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e59c(int param_1,undefined1 *param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *__dest;
  void *pvVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  size_t sVar12;
  int local_12c;
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [4];
  int local_11c;
  uint local_108;
  undefined1 auStack_f8 [8];
  void *local_f0;
  uint local_ec;
  int local_b8;
  uint local_b4;
  int local_7c;
  int local_78;
  uint local_74;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [20];
  undefined1 local_34;
  undefined2 local_32;

  iVar8 = *(int *)(param_1 + 0x4c8);
  local_12c = 0;
  if (param_4 < 6) {
    return 0xffffffff;
  }
  uVar1 = *(undefined1 *)(param_3 + 3);
  FUN_000204c8(3,"TDLS: Dialog Token in TPK M1 %d",uVar1);
  iVar2 = FUN_0003d998(param_1 + 0x4c4,param_2,&local_12c);
  if (iVar2 != 0) {
    if (local_12c != 0) {
      if (*(int *)(iVar2 + 0x130) == 0) {
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0003e614;
        iVar3 = memcmp((void *)(param_1 + 0x44d),param_2,6);
        if (iVar3 < 0) {
          FUN_000204c8(2,
                       "TDLS: Discard request from peer with higher address %02x:%02x:%02x:%02x:%02x:%02x"
                       ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
          return 0xffffffff;
        }
        FUN_000204c8(2,
                     "TDLS: Accept request from peer with lower address %02x:%02x:%02x:%02x:%02x:%02x (terminate previously initiated negotiation"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
      }
      else {
        FUN_000204c8(2,
                     "TDLS: TDLS Setup Request while direct link is enabled - tear down the old link first"
                    );
      }
      FUN_0003d864(*(undefined4 *)(param_1 + 0x3e4),4,iVar2 + 0xc);
      FUN_0003d64c(param_1,iVar2);
    }
LAB_0003e614:
    *(undefined2 *)(iVar2 + 0x158) = *(undefined2 *)(param_3 + 4);
    iVar3 = FUN_00047462(param_3 + 6,param_4 - 6 & 0xffff,auStack_f8);
    if (iVar3 < 0) {
      FUN_000204c8(2,"TDLS: Failed to parse IEs in TPK M1 - ignore as an interop workaround");
    }
    if ((local_78 == 0) || (local_74 < 0x12)) {
      FUN_000204c8(3,"TDLS: No valid Link Identifier IE in TPK M1");
    }
    else {
      FUN_00020888(2,"TDLS: Link ID Received from TPK M1");
      iVar3 = memcmp((void *)(param_1 + 0x45c),(void *)(local_78 + 2),6);
      if (iVar3 != 0) {
        pcVar6 = "TDLS: TPK M1 from diff BSS";
LAB_0003e6b6:
        FUN_000204c8(3,pcVar6);
        uVar9 = 0x25;
        goto LAB_0003e6be;
      }
      FUN_000204c8(2,"TDLS: TPK M1 - TPK initiator %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
                   param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
      iVar3 = FUN_0003dcfc(auStack_f8,iVar2);
      if ((((-1 < iVar3) && (iVar3 = FUN_0003da08(auStack_58,iVar2 + 0x180), -1 < iVar3)) &&
          (iVar3 = FUN_0003da64(auStack_54,iVar2 + 0x184), -1 < iVar3)) &&
         (((iVar3 = FUN_0003dca4(auStack_f8,iVar2), -1 < iVar3 &&
           (iVar3 = FUN_0003dab8(auStack_48,iVar2 + 400), -1 < iVar3)) &&
          ((iVar3 = FUN_0003db04(auStack_f8,iVar2), -1 < iVar3 &&
           ((iVar3 = FUN_0003db6c(auStack_f8,iVar2), -1 < iVar3 &&
            (iVar3 = FUN_0003dbdc(auStack_f8,iVar2), -1 < iVar3)))))))) {
        *(undefined1 *)(iVar2 + 0x194) = local_34;
        iVar3 = FUN_0003d94c(auStack_f8,iVar2);
        if (-1 < iVar3) {
          *(undefined2 *)(iVar2 + 0x196) = local_32;
          if (iVar8 != 0) {
            pcVar6 = "TDLS: TDLS prohibited in this BSS";
            goto LAB_0003e6b6;
          }
          if (*(int *)(param_1 + 0x478) != 1) {
            if (((local_b8 == 0) || (local_b4 < 0x54)) || (local_f0 == (void *)0x0)) {
              FUN_000204c8(3,"TDLS: No FTIE or RSN IE in TPK M1");
              uVar9 = 0x26;
              goto LAB_0003e6be;
            }
            if (local_ec < 0x51) {
              iVar8 = FUN_00046816(local_f0,local_ec,auStack_120);
              if (-1 < iVar8) {
                if (-1 < local_11c << 0x1b) {
                  FUN_000204c8(3,"TDLS: No acceptable cipher in TPK M1");
                  uVar9 = 0x2a;
                  goto LAB_0003e6be;
                }
                FUN_000204c8(2,"TDLS: Using CCMP for direct link");
                if ((local_108 & 0x202) != 0x200) {
                  FUN_000204c8(3,"TDLS: Invalid RSN Capabilities in TPK M1");
                  uVar9 = 0x2d;
                  goto LAB_0003e6be;
                }
                if (local_7c == 0) {
                  pcVar6 = "TDLS: No Key Lifetime IE in TPK M1";
                }
                else {
                  uVar4 = FUN_0003d534(local_7c + 3);
                  FUN_000204c8(2,"TDLS: TPK lifetime %u seconds",uVar4);
                  if (299 < uVar4) goto LAB_0003e8a8;
                  pcVar6 = "TDLS: Too short TPK lifetime";
                }
                FUN_000204c8(3,pcVar6);
                uVar9 = 6;
                goto LAB_0003e6be;
              }
              pcVar6 = "TDLS: Failed to parse RSN IE in TPK M1";
            }
            else {
              pcVar6 = "TDLS: Too long Initiator RSN IE in TPK M1";
            }
            FUN_000204c8(3,pcVar6);
            uVar9 = 0x48;
            goto LAB_0003e6be;
          }
          if (local_f0 != (void *)0x0) {
            FUN_000204c8(3,"TDLS: RSN IE in TPK M1 while security is disabled");
            uVar9 = 5;
            goto LAB_0003e6be;
          }
          uVar4 = 0;
LAB_0003e8a8:
          *(undefined1 *)(iVar2 + 0x104) = uVar1;
          *(undefined4 *)(iVar2 + 8) = 0;
          if (*(int *)(param_1 + 0x478) == 1) {
            *(undefined4 *)(iVar2 + 0xa4) = 0;
            *(undefined4 *)(iVar2 + 0xf8) = 0;
            *(undefined4 *)(iVar2 + 0x100) = 1;
          }
          else {
            memcpy((void *)(iVar2 + 0x52),local_f0,local_ec);
            *(uint *)(iVar2 + 0xa4) = local_ec;
            *(undefined4 *)(iVar2 + 0x100) = 0x10;
            iVar8 = memcmp((undefined4 *)(iVar2 + 0x12),(undefined4 *)(local_b8 + 0x34),0x20);
            if (iVar8 == 0) {
              pcVar6 = (char *)(iVar2 + 0x11);
              do {
                pcVar6 = pcVar6 + 1;
                if (*pcVar6 != '\0') goto LAB_0003ea54;
              } while ((char *)(iVar2 + 0x31) != pcVar6);
            }
            FUN_000204c8(2,"TDLS: New TPK M1 INonce - generate new RNonce");
            puVar7 = (undefined4 *)(local_b8 + 0x34);
            puVar11 = (undefined4 *)(iVar2 + 0x12);
            do {
              puVar10 = puVar7 + 1;
              *puVar11 = *puVar7;
              puVar7 = puVar10;
              puVar11 = puVar11 + 1;
            } while (puVar10 != (undefined4 *)(local_b8 + 0x54));
            iVar8 = FUN_000250fc(iVar2 + 0x32,0x20);
            if (iVar8 != 0) {
              FUN_00020a34(**(undefined4 **)(param_1 + 0x3e4),4,
                           "TDLS: Failed to get random data for responder nonce");
              goto LAB_0003e5e8;
            }
            *(undefined4 *)(iVar2 + 300) = 0;
LAB_0003ea54:
            sVar12 = *(size_t *)(iVar2 + 0xa4);
            memcpy((void *)(iVar2 + 0xa8),(void *)(iVar2 + 0x52),sVar12);
            *(size_t *)(iVar2 + 0xf8) = sVar12;
            FUN_00020888(2,"TDLS: RSN IE for TPK handshake",(void *)(iVar2 + 0xa8),sVar12);
            *(uint *)(iVar2 + 0xfc) = uVar4;
            FUN_0003d758(iVar2,param_1 + 0x44d,(void *)(param_1 + 0x45c));
          }
          iVar8 = FUN_0003e048(param_1,iVar2,1);
          if (-1 < iVar8) {
            *(undefined4 *)(iVar2 + 0x134) = 1;
            FUN_000204c8(2,"TDLS: Sending TDLS Setup Response / TPK M2");
            if (*(int *)(param_1 + 0x478) == 1) {
              iVar8 = 0;
            }
            else {
              iVar8 = *(int *)(iVar2 + 0xa4) + 0x5b;
            }
            __dest = (void *)FUN_000252ba(iVar8 + 1);
            if (__dest != (void *)0x0) {
              if (*(int *)(param_1 + 0x478) == 1) {
                pvVar5 = __dest;
              }
              else {
                sVar12 = *(size_t *)(iVar2 + 0xf8);
                iVar8 = (int)__dest + sVar12;
                memcpy(__dest,(void *)(iVar2 + 0xa8),sVar12);
                *(undefined1 *)((int)__dest + sVar12) = 0x37;
                puVar7 = (undefined4 *)(iVar8 + 0x14);
                puVar11 = (undefined4 *)(iVar2 + 0x32);
                do {
                  puVar10 = puVar11 + 1;
                  *puVar7 = *puVar11;
                  puVar7 = puVar7 + 1;
                  puVar11 = puVar10;
                } while (puVar10 != (undefined4 *)(iVar2 + 0x52));
                puVar7 = (undefined4 *)(iVar8 + 0x34);
                puVar11 = (undefined4 *)(iVar2 + 0x12);
                do {
                  puVar10 = puVar11 + 1;
                  *puVar7 = *puVar11;
                  puVar7 = puVar7 + 1;
                  puVar11 = puVar10;
                } while (puVar10 != (undefined4 *)(iVar2 + 0x32));
                *(undefined1 *)(iVar8 + 1) = 0x52;
                FUN_00020888(2,"TDLS: FTIE for TPK M2",iVar8,0x54);
                uVar9 = *(undefined4 *)(iVar2 + 0xfc);
                pvVar5 = (void *)FUN_0003ddc0(iVar8 + 0x54,auStack_128);
                FUN_000204c8(2,"TDLS: TPK lifetime %u seconds from initiator",uVar9);
                FUN_0003d538(iVar2 + 0x105,2,local_78,(void *)(iVar2 + 0xa8),auStack_128,iVar8,
                             iVar8 + 4);
              }
              iVar8 = FUN_0003e0e4(param_1,param_2,1,uVar1,0,0,*(undefined4 *)(iVar2 + 8),__dest,
                                   (int)pvVar5 - (int)__dest);
              free(__dest);
              if (-1 < iVar8) {
                return 0;
              }
            }
            FUN_0003d864(*(undefined4 *)(param_1 + 0x3e4),4,iVar2 + 0xc);
          }
        }
      }
    }
  }
LAB_0003e5e8:
  uVar9 = 1;
LAB_0003e6be:
  FUN_0003e544(param_1,param_2,1,uVar1,0,uVar9);
  if (iVar2 != 0) {
    FUN_0003d880(param_1,iVar2);
  }
  return 0xffffffff;
}
