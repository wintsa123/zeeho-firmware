// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000337a0、FUN_0006f8f0、FUN_000337d8、FUN_0006fa10、FUN_00033848，使用字符串 "EAP: EAP entering state INITIATE_RECEIVED"，并访问全局量 LAB_0006ea5c，根据条件分支处理。
// 名称：FUN_0006ea28
// 地址：0x6ea28
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006ea28(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  ushort uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  int iVar11;
  size_t sVar12;
  void *pvVar13;
  char *pcVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  char cVar18;
  undefined1 *puVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint local_17c;
  undefined1 local_178;
  undefined1 local_177;
  ushort local_176;
  void *local_174 [2];
  byte local_16c;
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [32];
  char acStack_128 [260];

  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000337a0(2,"EAP: EAP entering state INITIATE_RECEIVED");
  *param_1 = 0x1e;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  puVar9 = (undefined1 *)FUN_0006f8f0(0,2,param_1[3],&local_17c);
  if (puVar9 == (undefined1 *)0x0) {
    pcVar14 = "EAP-Initiate: Invalid frame";
LAB_0006ea5c:
    uVar10 = 3;
  }
  else {
    iVar21 = *(int *)(param_1[3] + 8);
    FUN_000337d8(2,"EAP: EAP-Initiate/Re-Auth",puVar9,local_17c);
    if (local_17c < 4) {
      pcVar14 = "EAP: Too short EAP-Initiate/Re-auth";
      goto LAB_0006ea5c;
    }
    uVar1 = puVar9[1];
    puVar17 = puVar9 + local_17c;
    uVar2 = puVar9[2];
    puVar19 = puVar9 + 3;
    uVar16 = (uint)CONCAT11(uVar1,uVar2);
    FUN_000337a0(2,"EAP: Flags=0x%x SEQ=%u",*puVar9,uVar16);
    iVar11 = FUN_0006fa10(puVar19,puVar17,local_174,1);
    if (iVar11 < 0) goto LAB_0006ebfe;
    if (local_174[0] == (void *)0x0) {
      pcVar14 = "EAP: No keyName-NAI in EAP-Initiate/Re-auth Packet";
    }
    else {
      FUN_00033848(2,"EAP: EAP-Initiate/Re-auth - keyName-NAI",local_174[0],local_16c);
      uVar22 = (uint)local_16c;
      if (uVar22 < 0xfe) {
        memcpy(acStack_128,local_174[0],uVar22);
        iVar11 = param_1[0x39];
        acStack_128[uVar22] = '\0';
        if (*(int *)(iVar11 + 0x10) == 0) {
          FUN_000337a0(2,"EAP: Use keyName-NAI as user identity for backend authentication");
          FUN_0006e928(param_1);
          iVar21 = FUN_00033062(local_174[0],local_16c);
          param_1[0x2c] = iVar21;
          if (iVar21 != 0) {
            param_1[0x2d] = (uint)local_16c;
            return;
          }
          goto LAB_0006ebfe;
        }
        if ((*(code **)(param_1[0x2a] + 0x14) == (code *)0x0) ||
           (iVar11 = (**(code **)(param_1[0x2a] + 0x14))(param_1[0x29],acStack_128), iVar11 == 0)) {
          iVar11 = 0;
          FUN_000337a0(2,"EAP: No matching ERP key found for %s",acStack_128);
          cVar18 = -0x80;
          iVar20 = 0;
          goto LAB_0006eb3a;
        }
        if ((*(uint *)(iVar11 + 0x90) != 0xffffffff) && (uVar16 <= *(uint *)(iVar11 + 0x90))) {
          FUN_000337a0(2,"EAP: SEQ=%u replayed (already received SEQ=%u)",uVar16);
          goto LAB_0006ebfe;
        }
        iVar20 = (int)puVar17 - ((int)local_174[0] + (uint)local_16c);
        if (*(char *)(iVar11 + 0x94) == '\x03') {
          if (iVar20 < 0x21) goto LAB_0006ec1e;
          if (puVar17[-0x21] != '\x03') {
LAB_0006eedc:
            pcVar14 = "EAP: Different Cryptosuite used";
            goto LAB_0006eab8;
          }
          uVar22 = 0x20;
LAB_0006ecd4:
          iVar20 = FUN_00075370(iVar11 + 0x50,*(undefined4 *)(iVar11 + 0xc),iVar21,
                                puVar17 + (-uVar22 - iVar21),auStack_168);
          if (iVar20 < 0) goto LAB_0006ebfe;
          iVar20 = memcmp(puVar17 + -uVar22,auStack_168,uVar22);
          if (iVar20 == 0) {
LAB_0006ec78:
            FUN_000337d8(2,"EAP: EAP-Initiate/Re-Auth TVs/TLVs",puVar19,
                         (int)(puVar17 + ~uVar22) - (int)puVar19);
            iVar20 = FUN_0006fa10(puVar19,puVar17 + ~uVar22,local_174,0);
            if (-1 < iVar20) {
              FUN_000337a0(2,"EAP: ERP key %s SEQ updated to %u",iVar11 + 0x95,uVar16);
              *(uint *)(iVar11 + 0x90) = uVar16;
              if (*(char *)(iVar11 + 0x94) == '\x02') {
                cVar18 = '\0';
                iVar20 = 0x10;
              }
              else {
                if (*(char *)(iVar11 + 0x94) != '\x03') {
                  return;
                }
                cVar18 = '\0';
                iVar20 = 0x20;
              }
LAB_0006eb3a:
              sVar12 = strlen(acStack_128);
              iVar15 = sVar12 + 5;
              if (iVar20 != 0) {
                iVar15 = iVar15 + iVar20 + 1;
              }
              bVar3 = *(byte *)(iVar21 + 1);
              iVar21 = FUN_0006f970(0,2,iVar15,6,(uint)bVar3);
              if (iVar21 == 0) {
                return;
              }
              FUN_0006dcee(iVar21,cVar18);
              puVar9 = (undefined1 *)FUN_00033de6(iVar21,2);
              *puVar9 = uVar1;
              puVar9[1] = uVar2;
              FUN_0006dcee(iVar21,1);
              sVar12 = strlen(acStack_128);
              FUN_0006dcee(iVar21,sVar12 & 0xff);
              sVar12 = strlen(acStack_128);
              FUN_0006ddf4(iVar21,acStack_128,sVar12);
              if (iVar11 != 0) {
                FUN_0006dcee(iVar21,*(undefined1 *)(iVar11 + 0x94));
                iVar15 = FUN_00075370(iVar11 + 0x50,*(undefined4 *)(iVar11 + 0xc),
                                      *(undefined4 *)(iVar21 + 8),*(undefined4 *)(iVar21 + 4),
                                      auStack_148);
                if (iVar15 < 0) {
                  FUN_00033dac(iVar21);
                  return;
                }
                FUN_0006ddf4(iVar21,auStack_148,iVar20);
              }
              pcVar14 = "failure";
              if (cVar18 == '\0') {
                pcVar14 = "success";
              }
              FUN_000337a0(2,"EAP: Send EAP-Finish/Re-auth (%s)",pcVar14);
              param_1[0x35] = param_1[0x1b];
              param_1[0x1b] = (uint)bVar3;
              FUN_00033dac(param_1[0xb]);
              param_1[0xb] = iVar21;
              FUN_00033dac(param_1[0x1e]);
              param_1[0x1e] = 0;
              if ((cVar18 < '\0') || (iVar11 == 0)) {
                *(undefined1 *)((int)param_1 + 0x27) = 1;
                uVar1 = *(undefined1 *)((int)param_1 + 0x186);
                iVar21 = param_1[0x39];
                pcVar14 = "CTRL-EVENT-EAP-FAILURE %02x:%02x:%02x:%02x:%02x:%02x";
                uVar2 = *(undefined1 *)((int)param_1 + 0x185);
                uVar4 = *(undefined1 *)(param_1 + 0x61);
                uVar5 = *(undefined1 *)((int)param_1 + 0x183);
                uVar6 = *(undefined1 *)((int)param_1 + 0x182);
                uVar7 = *(undefined1 *)((int)param_1 + 0x181);
              }
              else {
                FUN_00033632(param_1[0xc],param_1[0xd]);
                sVar12 = *(size_t *)(iVar11 + 8);
                param_1[0xd] = 0;
                uVar8 = *(ushort *)(iVar11 + 8);
                pvVar13 = malloc(sVar12);
                local_176 = uVar8 << 8 | uVar8 >> 8;
                param_1[0xc] = pvVar13;
                if (pvVar13 == (void *)0x0) {
                  return;
                }
                local_178 = uVar1;
                local_177 = uVar2;
                iVar21 = FUN_000770f8(iVar11 + 0x10,sVar12,
                                      "Re-authentication Master Session Key@ietf.org",&local_178,4,
                                      pvVar13,sVar12);
                if (iVar21 < 0) {
                  FUN_000337a0(2,"EAP: Could not derive rMSK for ERP");
                  FUN_00033632(param_1[0xc],*(undefined4 *)(iVar11 + 8));
                  param_1[0xc] = 0;
                  return;
                }
                param_1[0xd] = *(undefined4 *)(iVar11 + 8);
                *(undefined1 *)(param_1 + 0x10) = 1;
                FUN_0003380c(2,"EAP: ERP rMSK",param_1[0xc]);
                uVar1 = *(undefined1 *)((int)param_1 + 0x186);
                iVar21 = param_1[0x39];
                pcVar14 = "CTRL-EVENT-EAP-SUCCESS %02x:%02x:%02x:%02x:%02x:%02x";
                uVar2 = *(undefined1 *)((int)param_1 + 0x185);
                *(undefined1 *)((int)param_1 + 0x26) = 1;
                uVar4 = *(undefined1 *)(param_1 + 0x61);
                uVar5 = *(undefined1 *)((int)param_1 + 0x183);
                uVar6 = *(undefined1 *)((int)param_1 + 0x182);
                uVar7 = *(undefined1 *)((int)param_1 + 0x181);
              }
              FUN_000338a0(*(undefined4 *)(iVar21 + 4),3,pcVar14,uVar7,uVar6,uVar5,uVar4,uVar2,uVar1
                          );
              return;
            }
            goto LAB_0006ebfe;
          }
          pcVar14 = "EAP: Authentication Tag mismatch";
        }
        else if (iVar20 < 0x11) {
LAB_0006ec1e:
          pcVar14 = "EAP: Not enough room for Authentication Tag";
        }
        else {
          if (*(char *)(iVar11 + 0x94) == '\x02') {
            if (puVar17[-0x11] != '\x02') goto LAB_0006eedc;
            uVar22 = 0x10;
            goto LAB_0006ecd4;
          }
          if ((0x20 < iVar20) && (puVar17[-0x21] == '\x03')) {
            iVar20 = FUN_00075370(iVar11 + 0x50,*(undefined4 *)(iVar11 + 0xc),iVar21,
                                  puVar17 + (-0x20 - iVar21),auStack_168);
            if (iVar20 < 0) goto LAB_0006ebfe;
            iVar20 = memcmp(puVar17 + -0x20,auStack_168,0x20);
            if (iVar20 == 0) {
              FUN_000337a0(2,"EAP: Authentication Tag match using HMAC-SHA256-256");
              *(undefined1 *)(iVar11 + 0x94) = 3;
              uVar22 = 0x20;
              goto LAB_0006ec78;
            }
          }
          if (puVar17[-0x11] == '\x02') {
            iVar20 = FUN_00075370(iVar11 + 0x50,*(undefined4 *)(iVar11 + 0xc),iVar21,
                                  puVar17 + (-0x10 - iVar21),auStack_168);
            if (iVar20 < 0) goto LAB_0006ebfe;
            iVar20 = memcmp(puVar17 + -0x10,auStack_168,0x10);
            if (iVar20 == 0) {
              FUN_000337a0(2,"EAP: Authentication Tag match using HMAC-SHA256-128");
              *(undefined1 *)(iVar11 + 0x94) = 2;
              uVar22 = 0x10;
              goto LAB_0006ec78;
            }
          }
          pcVar14 = "EAP: No supported cryptosuite matched Authentication Tag";
        }
      }
      else {
        pcVar14 = "EAP: Too long keyName-NAI in EAP-Initiate/Re-auth";
      }
    }
LAB_0006eab8:
    uVar10 = 2;
  }
  FUN_000337a0(uVar10,pcVar14);
LAB_0006ebfe:
  *(undefined1 *)(param_1 + 0x25) = 1;
  return;
}
