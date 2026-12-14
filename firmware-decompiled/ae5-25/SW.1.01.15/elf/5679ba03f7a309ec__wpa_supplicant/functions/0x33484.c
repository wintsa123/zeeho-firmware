// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000b25fc、FUN_00032d64、FUN_000204c8、strchr、dot，使用字符串 "DPP: C-sign-key group: %s"，并访问全局量 LAB_00033864，根据条件分支处理。
// 名称：FUN_00033484
// 地址：0x33484
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00033484(int *param_1,undefined4 param_2,char *param_3)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  void *__ptr;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  size_t sVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  void *__ptr_00;
  int iVar12;
  void *__ptr_01;
  undefined4 uVar13;
  int iVar14;
  char *local_5c;
  uint local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48 [9];

  local_58 = 0;
  local_54 = 0;
  uVar1 = FUN_000b25fc(param_2);
  iVar2 = FUN_00032d64(uVar1);
  if (iVar2 == 0) {
    __ptr_00 = (void *)0x0;
    iVar12 = 0;
    __ptr_01 = (void *)0x0;
    __ptr = (void *)0x0;
    goto LAB_00033864;
  }
  FUN_000204c8(2,"DPP: C-sign-key group: %s",*(undefined4 *)(iVar2 + 0x14));
  param_1[0] = 0;
  param_1[1] = 0;
  local_5c = param_3;
  pcVar3 = strchr(param_3,0x2e);
  if (pcVar3 == (char *)0x0) {
    FUN_000204c8(2,"DPP: Missing dot(1) in signedConnector");
    __ptr_00 = (void *)0x0;
    iVar12 = 0;
    __ptr_01 = (void *)0x0;
    __ptr = (void *)0x0;
  }
  else {
    __ptr = (void *)FUN_000c0774(param_3,(int)pcVar3 - (int)param_3,&local_58);
    if (__ptr == (void *)0x0) {
      FUN_000204c8(2,"DPP: Failed to base64url decode signedConnector JWS Protected Header");
      __ptr_00 = (void *)0x0;
      iVar12 = 0;
      __ptr_01 = (void *)0x0;
    }
    else {
      FUN_000208cc(2,"DPP: signedConnector - JWS Protected Header",__ptr,local_58);
      piVar4 = (int *)FUN_000c7ee6(__ptr,local_58 & 0xffff);
      if (piVar4 == (int *)0x0) {
        FUN_000204c8(2,"DPP: JSON parsing failed for JWS Protected Header");
LAB_0003353c:
        iVar12 = 0;
        iVar14 = -1;
      }
      else {
        if (*piVar4 != 1) {
          FUN_000204c8(2,"DPP: JWS Protected Header root is not an object");
          goto LAB_0003353c;
        }
        piVar5 = (int *)FUN_000c8454(piVar4,&DAT_000fa70b);
        if ((piVar5 == (int *)0x0) || (*piVar5 != 3)) {
          pcVar6 = "DPP: No typ string value found";
LAB_00033586:
          FUN_000204c8(2,pcVar6);
LAB_0003358c:
          iVar14 = -1;
          iVar12 = 0;
        }
        else {
          FUN_000204c8(2,"DPP: JWS Protected Header typ=%s",piVar5[3]);
          pcVar6 = (char *)piVar5[3];
          iVar12 = strcmp(pcVar6,"dppCon");
          if (iVar12 != 0) {
            pcVar10 = "DPP: Unsupported JWS Protected Header typ=%s";
LAB_000335b0:
            FUN_000204c8(2,pcVar10,pcVar6);
            goto LAB_0003353c;
          }
          piVar5 = (int *)FUN_000c8454(piVar4,"alg");
          if ((piVar5 == (int *)0x0) || (*piVar5 != 3)) {
            pcVar6 = "DPP: No alg string value found";
            goto LAB_00033586;
          }
          FUN_000204c8(2,"DPP: JWS Protected Header alg=%s",piVar5[3]);
          pcVar10 = *(char **)(iVar2 + 0x1c);
          pcVar6 = (char *)piVar5[3];
          iVar12 = strcmp(pcVar6,pcVar10);
          if (iVar12 != 0) {
            FUN_000204c8(2,
                         "DPP: Unexpected JWS Protected Header alg=%s (expected %s based on C-sign-key)"
                         ,pcVar6,pcVar10);
            goto LAB_0003358c;
          }
          iVar12 = strcmp(pcVar6,"ES256");
          if ((iVar12 == 0) || (iVar12 = strcmp(pcVar6,"BS256"), iVar12 == 0)) {
            iVar14 = 4;
          }
          else {
            iVar12 = strcmp(pcVar6,"ES384");
            if ((iVar12 == 0) || (iVar12 = strcmp(pcVar6,"BS384"), iVar12 == 0)) {
              iVar14 = 6;
            }
            else {
              iVar12 = strcmp(pcVar6,"ES512");
              if ((iVar12 != 0) && (iVar12 = strcmp(pcVar6,"BS512"), iVar12 != 0)) {
                pcVar10 = "DPP: Unsupported JWS Protected Header alg=%s";
                goto LAB_000335b0;
              }
              iVar14 = 7;
            }
          }
          iVar12 = FUN_000c8484(piVar4,&DAT_000f715b);
          if (iVar12 == 0) {
            FUN_000204c8(2,"DPP: No kid string value found");
          }
          else {
            FUN_00032ce8("DPP: JWS Protected Header kid (decoded)",iVar12);
          }
        }
      }
      FUN_000c7ebc(piVar4);
      if (iVar12 == 0) {
        __ptr_00 = (void *)0x0;
        __ptr_01 = (void *)0x0;
      }
      else {
        if (*(int *)(iVar12 + 4) == 0x20) {
          pcVar3 = pcVar3 + 1;
          pcVar6 = strchr(pcVar3,0x2e);
          if (pcVar6 == (char *)0x0) {
            FUN_000204c8(2,"DPP: Missing dot(2) in signedConnector");
            goto LAB_0003355e;
          }
          iVar7 = FUN_000c0774(pcVar3,(int)pcVar6 - (int)pcVar3,param_1 + 1);
          *param_1 = iVar7;
          if (iVar7 == 0) {
            pcVar3 = "DPP: Failed to base64url decode signedConnector JWS Payload";
            __ptr_00 = (void *)0x0;
LAB_0003369a:
            FUN_000204c8(2,pcVar3);
          }
          else {
            FUN_000208cc(2,"DPP: signedConnector - JWS Payload",iVar7,param_1[1]);
            sVar8 = strlen(pcVar6 + 1);
            __ptr_00 = (void *)FUN_000c0774(pcVar6 + 1,sVar8,&local_54);
            if (__ptr_00 == (void *)0x0) {
              pcVar3 = "DPP: Failed to base64url decode signedConnector signature";
              goto LAB_0003369a;
            }
            FUN_00020888(2,"DPP: signedConnector - signature",__ptr_00,local_54);
            if ((*(int *)(iVar12 + 4) != 0x20) || (iVar7 = FUN_000b2314(param_2,1), iVar7 == 0)) {
LAB_000336de:
              __ptr_01 = (void *)0x0;
              uVar13 = 8;
              goto LAB_000334da;
            }
            local_50 = *(undefined4 *)(iVar7 + 8);
            local_4c = *(undefined4 *)(iVar7 + 4);
            FUN_00020888(2,"DPP: Uncompressed public key");
            iVar9 = FUN_000b07ba(1,&local_50,&local_4c,local_48);
            FUN_00020f40(iVar7);
            if (iVar9 < 0) goto LAB_000336de;
            iVar7 = memcmp(local_48,*(void **)(iVar12 + 8),0x20);
            if (iVar7 != 0) {
              FUN_000204c8(2,
                           "DPP: Received hash value does not match calculated public key hash value"
                          );
              FUN_00020888(2,"DPP: Calculated hash",local_48,0x20);
              goto LAB_000336de;
            }
            if ((local_54 & 1) == 0) {
              __ptr_01 = malloc(*(size_t *)(iVar2 + 4));
              if (__ptr_01 != (void *)0x0) {
                local_48[0] = (int)pcVar6 - (int)local_5c;
                if (iVar14 == 4) {
                  iVar14 = FUN_000b07ba(1,&local_5c,local_48,__ptr_01);
                }
                else if (iVar14 == 6) {
                  iVar14 = FUN_000b07d8(1,&local_5c,local_48,__ptr_01);
                }
                else {
                  if (iVar14 != 7) goto LAB_00033864;
                  iVar14 = FUN_000b07f6(1,&local_5c,local_48,__ptr_01);
                }
                if (iVar14 == 0) {
                  uVar11 = local_54 >> 1;
                  iVar2 = FUN_000b2558(param_2,__ptr_01,*(undefined4 *)(iVar2 + 4),__ptr_00,uVar11,
                                       (int)__ptr_00 + uVar11,uVar11);
                  uVar13 = 0;
                  if (iVar2 == 1) goto LAB_000334da;
                  FUN_000204c8(2,"DPP: signedConnector signature check failed (res=%d)",iVar2);
                  goto LAB_000334d8;
                }
              }
LAB_00033864:
              uVar13 = 0xff;
              goto LAB_000334da;
            }
            FUN_000204c8(2,"DPP: Unexpected signedConnector signature length (%d)");
          }
        }
        else {
          FUN_000204c8(2,
                       "DPP: Unexpected signedConnector JWS Protected Header kid length: %u (expected %u)"
                       ,*(int *)(iVar12 + 4),0x20);
LAB_0003355e:
          __ptr_00 = (void *)0x0;
        }
        __ptr_01 = (void *)0x0;
      }
    }
  }
LAB_000334d8:
  uVar13 = 7;
LAB_000334da:
  free(__ptr_01);
  free(__ptr);
  FUN_00020f40(iVar12);
  free(__ptr_00);
  return uVar13;
}
