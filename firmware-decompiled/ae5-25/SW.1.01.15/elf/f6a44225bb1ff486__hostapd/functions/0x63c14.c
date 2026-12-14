// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00076698、FUN_000634f4、FUN_000337a0、strchr、dot，使用字符串 "DPP: C-sign-key group: %s"，并访问全局量 LAB_00063ff4，根据条件分支处理。
// 名称：FUN_00063c14
// 地址：0x63c14
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00063c14(int *param_1,undefined4 param_2,char *param_3)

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
  uVar1 = FUN_00076698(param_2);
  iVar2 = FUN_000634f4(uVar1);
  if (iVar2 == 0) {
    __ptr_00 = (void *)0x0;
    iVar12 = 0;
    __ptr_01 = (void *)0x0;
    __ptr = (void *)0x0;
    goto LAB_00063ff4;
  }
  FUN_000337a0(2,"DPP: C-sign-key group: %s",*(undefined4 *)(iVar2 + 0x14));
  param_1[0] = 0;
  param_1[1] = 0;
  local_5c = param_3;
  pcVar3 = strchr(param_3,0x2e);
  if (pcVar3 == (char *)0x0) {
    FUN_000337a0(2,"DPP: Missing dot(1) in signedConnector");
    __ptr_00 = (void *)0x0;
    iVar12 = 0;
    __ptr_01 = (void *)0x0;
    __ptr = (void *)0x0;
  }
  else {
    __ptr = (void *)FUN_0007862c(param_3,(int)pcVar3 - (int)param_3,&local_58);
    if (__ptr == (void *)0x0) {
      FUN_000337a0(2,"DPP: Failed to base64url decode signedConnector JWS Protected Header");
      __ptr_00 = (void *)0x0;
      iVar12 = 0;
      __ptr_01 = (void *)0x0;
    }
    else {
      FUN_00033848(2,"DPP: signedConnector - JWS Protected Header",__ptr,local_58);
      piVar4 = (int *)FUN_00078802(__ptr,local_58 & 0xffff);
      if (piVar4 == (int *)0x0) {
        FUN_000337a0(2,"DPP: JSON parsing failed for JWS Protected Header");
LAB_00063ccc:
        iVar12 = 0;
        iVar14 = -1;
      }
      else {
        if (*piVar4 != 1) {
          FUN_000337a0(2,"DPP: JWS Protected Header root is not an object");
          goto LAB_00063ccc;
        }
        piVar5 = (int *)FUN_00078d70(piVar4,&DAT_000aca61);
        if ((piVar5 == (int *)0x0) || (*piVar5 != 3)) {
          pcVar6 = "DPP: No typ string value found";
LAB_00063d16:
          FUN_000337a0(2,pcVar6);
LAB_00063d1c:
          iVar14 = -1;
          iVar12 = 0;
        }
        else {
          FUN_000337a0(2,"DPP: JWS Protected Header typ=%s",piVar5[3]);
          pcVar6 = (char *)piVar5[3];
          iVar12 = strcmp(pcVar6,"dppCon");
          if (iVar12 != 0) {
            pcVar10 = "DPP: Unsupported JWS Protected Header typ=%s";
LAB_00063d40:
            FUN_000337a0(2,pcVar10,pcVar6);
            goto LAB_00063ccc;
          }
          piVar5 = (int *)FUN_00078d70(piVar4,&DAT_000acad9);
          if ((piVar5 == (int *)0x0) || (*piVar5 != 3)) {
            pcVar6 = "DPP: No alg string value found";
            goto LAB_00063d16;
          }
          FUN_000337a0(2,"DPP: JWS Protected Header alg=%s",piVar5[3]);
          pcVar10 = *(char **)(iVar2 + 0x1c);
          pcVar6 = (char *)piVar5[3];
          iVar12 = strcmp(pcVar6,pcVar10);
          if (iVar12 != 0) {
            FUN_000337a0(2,
                         "DPP: Unexpected JWS Protected Header alg=%s (expected %s based on C-sign-key)"
                         ,pcVar6,pcVar10);
            goto LAB_00063d1c;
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
                goto LAB_00063d40;
              }
              iVar14 = 7;
            }
          }
          iVar12 = FUN_00078da0(piVar4,&DAT_000a8fc4);
          if (iVar12 == 0) {
            FUN_000337a0(2,"DPP: No kid string value found");
          }
          else {
            FUN_00063478("DPP: JWS Protected Header kid (decoded)",iVar12);
          }
        }
      }
      FUN_000787d8(piVar4);
      if (iVar12 == 0) {
        __ptr_00 = (void *)0x0;
        __ptr_01 = (void *)0x0;
      }
      else {
        if (*(int *)(iVar12 + 4) == 0x20) {
          pcVar3 = pcVar3 + 1;
          pcVar6 = strchr(pcVar3,0x2e);
          if (pcVar6 == (char *)0x0) {
            FUN_000337a0(2,"DPP: Missing dot(2) in signedConnector");
            goto LAB_00063cee;
          }
          iVar7 = FUN_0007862c(pcVar3,(int)pcVar6 - (int)pcVar3,param_1 + 1);
          *param_1 = iVar7;
          if (iVar7 == 0) {
            pcVar3 = "DPP: Failed to base64url decode signedConnector JWS Payload";
            __ptr_00 = (void *)0x0;
LAB_00063e2a:
            FUN_000337a0(2,pcVar3);
          }
          else {
            FUN_00033848(2,"DPP: signedConnector - JWS Payload",iVar7,param_1[1]);
            sVar8 = strlen(pcVar6 + 1);
            __ptr_00 = (void *)FUN_0007862c(pcVar6 + 1,sVar8,&local_54);
            if (__ptr_00 == (void *)0x0) {
              pcVar3 = "DPP: Failed to base64url decode signedConnector signature";
              goto LAB_00063e2a;
            }
            FUN_000337d8(2,"DPP: signedConnector - signature",__ptr_00,local_54);
            if ((*(int *)(iVar12 + 4) != 0x20) || (iVar7 = FUN_000763b0(param_2,1), iVar7 == 0)) {
LAB_00063e6e:
              __ptr_01 = (void *)0x0;
              uVar13 = 8;
              goto LAB_00063c6a;
            }
            local_50 = *(undefined4 *)(iVar7 + 8);
            local_4c = *(undefined4 *)(iVar7 + 4);
            FUN_000337d8(2,"DPP: Uncompressed public key");
            iVar9 = FUN_00074856(1,&local_50,&local_4c,local_48);
            FUN_00033dac(iVar7);
            if (iVar9 < 0) goto LAB_00063e6e;
            iVar7 = memcmp(local_48,*(void **)(iVar12 + 8),0x20);
            if (iVar7 != 0) {
              FUN_000337a0(2,
                           "DPP: Received hash value does not match calculated public key hash value"
                          );
              FUN_000337d8(2,"DPP: Calculated hash",local_48,0x20);
              goto LAB_00063e6e;
            }
            if ((local_54 & 1) == 0) {
              __ptr_01 = malloc(*(size_t *)(iVar2 + 4));
              if (__ptr_01 != (void *)0x0) {
                local_48[0] = (int)pcVar6 - (int)local_5c;
                if (iVar14 == 4) {
                  iVar14 = FUN_00074856(1,&local_5c,local_48,__ptr_01);
                }
                else if (iVar14 == 6) {
                  iVar14 = FUN_00074874(1,&local_5c,local_48,__ptr_01);
                }
                else {
                  if (iVar14 != 7) goto LAB_00063ff4;
                  iVar14 = FUN_00074892(1,&local_5c,local_48,__ptr_01);
                }
                if (iVar14 == 0) {
                  uVar11 = local_54 >> 1;
                  iVar2 = FUN_000765f4(param_2,__ptr_01,*(undefined4 *)(iVar2 + 4),__ptr_00,uVar11,
                                       (int)__ptr_00 + uVar11,uVar11);
                  uVar13 = 0;
                  if (iVar2 == 1) goto LAB_00063c6a;
                  FUN_000337a0(2,"DPP: signedConnector signature check failed (res=%d)",iVar2);
                  goto LAB_00063c68;
                }
              }
LAB_00063ff4:
              uVar13 = 0xff;
              goto LAB_00063c6a;
            }
            FUN_000337a0(2,"DPP: Unexpected signedConnector signature length (%d)");
          }
        }
        else {
          FUN_000337a0(2,
                       "DPP: Unexpected signedConnector JWS Protected Header kid length: %u (expected %u)"
                       ,*(int *)(iVar12 + 4),0x20);
LAB_00063cee:
          __ptr_00 = (void *)0x0;
        }
        __ptr_01 = (void *)0x0;
      }
    }
  }
LAB_00063c68:
  uVar13 = 7;
LAB_00063c6a:
  free(__ptr_01);
  free(__ptr);
  FUN_00033dac(iVar12);
  free(__ptr_00);
  return uVar13;
}
