// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0005c88c、FUN_000337a0、FUN_0005c8a0、FUN_00078d70、FUN_0005d0b8，使用字符串 "DPP: Legacy credential included in Connector …"，并访问全局量 LAB_0005d3ee，根据条件分支处理。
// 名称：FUN_0005d324
// 地址：0x5d324
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005d324(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int extraout_r2;
  EVP_PKEY *pkey;
  EVP_PKEY *pkey_00;
  EVP_PKEY *pkey_01;
  undefined4 uVar7;
  int iVar8;
  char *__s;
  int local_48;
  int local_3c;
  int iStack_38;
  undefined1 auStack_34 [4];
  undefined8 local_30;

  local_3c = 0;
  iStack_38 = 0;
  local_30 = 0;
  iVar1 = FUN_0005c88c(param_2[0x24]);
  if ((iVar1 != 0) || (extraout_r2 - 3U < 4)) {
    FUN_000337a0(2,"DPP: Legacy credential included in Connector credential");
    iVar1 = FUN_0005c8a0(param_2,param_3);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  FUN_000337a0(2,"DPP: Connector credential");
  piVar2 = (int *)FUN_00078d70(param_3,"csign");
  if ((piVar2 == (int *)0x0) || (*piVar2 != 1)) {
    FUN_000337a0(2,"DPP: No csign JWK in JSON");
    pkey = (EVP_PKEY *)0x0;
    pkey_01 = (EVP_PKEY *)0x0;
  }
  else {
    pkey_01 = (EVP_PKEY *)FUN_0005d0b8(piVar2,&local_3c);
    if (pkey_01 == (EVP_PKEY *)0x0) {
      FUN_000337a0(2,"DPP: Failed to parse csign JWK");
      pkey = (EVP_PKEY *)0x0;
    }
    else {
      FUN_00063518("DPP: Received C-sign-key",pkey_01);
      piVar2 = (int *)FUN_00078d70(param_3,"ppKey");
      pkey = (EVP_PKEY *)0x0;
      if (piVar2 == (int *)0x0) {
LAB_0005d3ee:
        piVar2 = (int *)FUN_00078d70(param_3,"signedConnector");
        if ((piVar2 == (int *)0x0) || (*piVar2 != 3)) {
          pcVar6 = "DPP: No signedConnector string found";
        }
        else {
          pcVar6 = (char *)piVar2[3];
          sVar3 = strlen(pcVar6);
          FUN_00033848(2,"DPP: signedConnector",pcVar6,sVar3);
          __s = (char *)piVar2[3];
          pcVar6 = strchr(__s,0x22);
          if ((pcVar6 == (char *)0x0) && (pcVar6 = strchr(__s,10), pcVar6 == (char *)0x0)) {
            iVar1 = FUN_00063c14(&local_30,pkey_01,__s);
            if (iVar1 != 0) goto LAB_0005d36e;
            iVar1 = FUN_00078802((void *)local_30,local_30._4_2_);
            if (iVar1 == 0) {
              pcVar6 = "DPP: JSON parsing of connector failed";
LAB_0005d458:
              pkey_00 = (EVP_PKEY *)0x0;
              FUN_000337a0(2,pcVar6);
              goto LAB_0005d4d2;
            }
            piVar2 = (int *)FUN_00078d70(iVar1,"groups");
            if ((piVar2 == (int *)0x0) || (*piVar2 != 2)) {
              FUN_000337a0(2,"DPP: No groups array found");
LAB_0005d478:
              pcVar6 = "DPP: Connector includes no groups";
LAB_0005d4cc:
              FUN_000337a0(2,pcVar6);
              pkey_00 = (EVP_PKEY *)0x0;
LAB_0005d4d2:
              iVar8 = -1;
            }
            else {
              local_48 = 0;
              for (iVar8 = piVar2[6]; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x1c)) {
                piVar2 = (int *)FUN_00078d70(iVar8,"groupId");
                if ((piVar2 == (int *)0x0) || (*piVar2 != 3)) {
                  pcVar6 = "DPP: Missing groupId string";
                  goto LAB_0005d4cc;
                }
                piVar4 = (int *)FUN_00078d70(iVar8,"netRole");
                if ((piVar4 == (int *)0x0) || (*piVar4 != 3)) {
                  pcVar6 = "DPP: Missing netRole string";
                  goto LAB_0005d4cc;
                }
                FUN_000337a0(2,"DPP: connector group: groupId=\'%s\' netRole=\'%s\'",piVar2[3],
                             piVar4[3]);
                local_48 = local_48 + 1;
              }
              if (local_48 == 0) goto LAB_0005d478;
              piVar2 = (int *)FUN_00078d70(iVar1,"expiry");
              if ((piVar2 == (int *)0x0) || (*piVar2 != 3)) {
                FUN_000337a0(2,"DPP: No expiry string found - connector does not expire");
              }
              else {
                FUN_000337a0(2,"DPP: expiry = %s",piVar2[3]);
                iVar8 = FUN_0005d1f8(piVar2[3],param_1 + 0xa84);
                if (iVar8 != 0) {
                  pcVar6 = "DPP: Connector (netAccessKey) has expired";
                  goto LAB_0005d458;
                }
              }
              piVar2 = (int *)FUN_00078d70(iVar1,"netAccessKey");
              if ((piVar2 == (int *)0x0) || (*piVar2 != 1)) {
                pcVar6 = "DPP: No netAccessKey object found";
                goto LAB_0005d458;
              }
              pkey_00 = (EVP_PKEY *)FUN_0005d0b8(piVar2,auStack_34);
              if (pkey_00 == (EVP_PKEY *)0x0) goto LAB_0005d4d2;
              FUN_00063518("DPP: Received netAccessKey",pkey_00);
              iVar5 = FUN_00076710(pkey_00,*(undefined4 *)(param_1 + 0xe4));
              iVar8 = 0;
              if (iVar5 != 0) {
                FUN_000337a0(2,"DPP: netAccessKey in connector does not match own protocol key");
                if (-1 < (int)((uint)*(byte *)(param_1 + 0xad4) << 0x1f)) goto LAB_0005d4d2;
                FUN_000337a0(2,"DPP: TESTING - skip netAccessKey mismatch");
                iVar8 = 0;
              }
            }
            EVP_PKEY_free(pkey_00);
            FUN_000787d8(iVar1);
            if (iVar8 == -1) {
              FUN_000337a0(2,"DPP: Failed to parse connector");
              uVar7 = 0xffffffff;
            }
            else {
              free((void *)*param_2);
              pcVar6 = strdup(__s);
              *param_2 = pcVar6;
              FUN_0005bae0(param_2 + 0x25,pkey_01);
              if (pkey != (EVP_PKEY *)0x0) {
                FUN_0005bae0(param_2 + 0x2a,pkey);
              }
              iVar1 = FUN_0005c9a8(param_2[0x24]);
              if ((iVar1 != 0) || (uVar7 = 0, 1 < *(byte *)(param_1 + 8))) {
                uVar7 = 0;
                FUN_0005baf8(param_1);
              }
            }
            goto LAB_0005d57c;
          }
          pcVar6 = "DPP: Unexpected character in signedConnector";
        }
      }
      else {
        if (*piVar2 != 1) {
          pkey = (EVP_PKEY *)0x0;
          goto LAB_0005d3ee;
        }
        pkey = (EVP_PKEY *)FUN_0005d0b8(piVar2,&iStack_38);
        if (pkey == (EVP_PKEY *)0x0) {
          pcVar6 = "DPP: Failed to parse ppKey JWK";
        }
        else {
          FUN_00063518("DPP: Received ppKey",pkey);
          if (local_3c == iStack_38) goto LAB_0005d3ee;
          pcVar6 = "DPP: C-sign-key and ppKey do not use the same curve";
        }
      }
      FUN_000337a0(2,pcVar6);
    }
  }
LAB_0005d36e:
  uVar7 = 0xffffffff;
LAB_0005d57c:
  EVP_PKEY_free(pkey_01);
  EVP_PKEY_free(pkey);
  free((void *)local_30);
  return uVar7;
}
