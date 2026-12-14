// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002b520、FUN_000204c8、data、FUN_00020888、FUN_000b1394，使用字符串 "SAE: Too short optional data (%u octets) to i…"，并访问全局量 LAB_0002b632，根据条件分支处理。
// 名称：FUN_0002b5ac
// 地址：0x2b5ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0002b5ac(int *param_1,undefined2 *param_2,int param_3,undefined4 *param_4,uint *param_5,
                 undefined4 param_6,int param_7)

{
  uint uVar1;
  BIGNUM *b;
  undefined4 uVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  undefined2 *puVar10;
  undefined1 local_6c [72];

  if (param_3 < 2) {
    return 1;
  }
  uVar1 = FUN_0002b520(param_1,param_6,*param_2);
  if (uVar1 != 0) {
    return uVar1;
  }
  puVar10 = param_2 + 1;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = 0;
  }
  if (param_7 == 0) {
    if (*(int *)(param_1[0x13] + 100) == 0) {
      iVar7 = 2;
    }
    else {
      iVar7 = 3;
    }
    uVar1 = iVar7 * *(int *)(param_1[0x13] + 0x68);
    if (uVar1 < param_3 - 2U) {
      uVar1 = (int)param_2 + (param_3 - (int)(uVar1 + (int)puVar10));
      if (uVar1 < 0x20) {
        FUN_000204c8(2,"SAE: Too short optional data (%u octets) to include our Anti-Clogging Token"
                     ,uVar1);
      }
      else {
        FUN_00020888(2,"SAE: Anti-Clogging Token",puVar10,uVar1);
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = puVar10;
        }
        if (param_5 != (uint *)0x0) {
          *param_5 = uVar1;
        }
        puVar10 = (undefined2 *)((int)puVar10 + uVar1);
      }
    }
  }
  if ((int)param_2 + (param_3 - (int)puVar10) < *(int *)(param_1[0x13] + 0x68)) {
    pcVar4 = "SAE: Not enough data for scalar";
    goto LAB_0002b632;
  }
  b = (BIGNUM *)FUN_000b1394(puVar10);
  if (b == (BIGNUM *)0x0) {
    return 1;
  }
  if (((*param_1 == 3) && ((BIGNUM *)param_1[0xf] != (BIGNUM *)0x0)) &&
     (iVar7 = BN_cmp((BIGNUM *)param_1[0xf],b), iVar7 == 0)) {
    pcVar4 = "SAE: Do not accept re-use of previous peer-commit-scalar";
  }
  else {
    iVar7 = BN_is_zero(b);
    if (((iVar7 == 0) && (iVar7 = BN_is_one(b), iVar7 == 0)) &&
       (iVar7 = BN_cmp(b,*(BIGNUM **)(param_1[0x13] + 0x78)), iVar7 < 0)) {
      FUN_000b13bc(param_1[0xe],0);
      param_1[0xe] = (int)b;
      FUN_00020888(2,"SAE: Peer commit-scalar",puVar10,*(undefined4 *)(param_1[0x13] + 0x68));
      iVar7 = param_1[0x13];
      iVar8 = *(int *)(iVar7 + 0x68);
      pvVar9 = (void *)((int)puVar10 + iVar8);
      iVar5 = (int)param_2 + (param_3 - (int)pvVar9);
      if (*(int *)(iVar7 + 0x70) == 0) {
        if (iVar5 < iVar8 * 2) goto LAB_0002b6ea;
        iVar7 = FUN_000b13c6(*(undefined4 *)(iVar7 + 0x74),local_6c,0x42);
        if (iVar7 < 0) {
          return 1;
        }
        sVar3 = *(size_t *)(param_1[0x13] + 0x68);
        iVar7 = memcmp(pvVar9,local_6c,sVar3);
        if ((-1 < iVar7) ||
           (iVar7 = memcmp((void *)((int)pvVar9 + sVar3),local_6c,sVar3), -1 < iVar7)) {
          pcVar4 = "SAE: Invalid coordinates in peer element";
          goto LAB_0002b632;
        }
        FUN_00020888(2,"SAE: Peer commit-element(x)",pvVar9,sVar3);
        FUN_00020888(2,"SAE: Peer commit-element(y)",(int)pvVar9 + *(int *)(param_1[0x13] + 0x68));
        FUN_000b17e6(*(undefined4 *)(param_1[0x13] + 0x54),0);
        iVar5 = param_1[0x13];
        uVar2 = FUN_000b1890(*(undefined4 *)(iVar5 + 100),pvVar9);
        iVar7 = param_1[0x13];
        *(undefined4 *)(iVar5 + 0x54) = uVar2;
        if (*(int *)(iVar7 + 0x54) == 0) {
          return 1;
        }
        iVar7 = FUN_000b19cc(*(undefined4 *)(iVar7 + 100));
        if (iVar7 == 0) {
          pcVar4 = "SAE: Peer element is not on curve";
          goto LAB_0002b632;
        }
        iVar7 = *(int *)(param_1[0x13] + 0x68) << 1;
      }
      else {
        local_6c[0] = 1;
        if (iVar5 < iVar8) {
LAB_0002b6ea:
          pcVar4 = "SAE: Not enough data for commit-element";
LAB_0002b632:
          FUN_000204c8(2,pcVar4);
          return 1;
        }
        FUN_00020888(2,"SAE: Peer commit-element",pvVar9);
        FUN_000b13bc(*(undefined4 *)(param_1[0x13] + 0x50),0);
        iVar5 = param_1[0x13];
        uVar2 = FUN_000b1394(pvVar9,*(undefined4 *)(iVar5 + 0x68));
        iVar7 = param_1[0x13];
        *(undefined4 *)(iVar5 + 0x50) = uVar2;
        if (*(int *)(iVar7 + 0x50) == 0) {
          return 1;
        }
        b = BN_new();
        iVar7 = FUN_000b1394(local_6c,1);
        if (((((b == (BIGNUM *)0x0) || (iVar7 == 0)) ||
             (iVar5 = FUN_000b14e4(*(undefined4 *)(param_1[0x13] + 0x74),iVar7,b), iVar5 != 0)) ||
            ((iVar5 = BN_is_zero(*(undefined4 *)(param_1[0x13] + 0x50)), iVar5 != 0 ||
             (iVar5 = BN_is_one(*(undefined4 *)(param_1[0x13] + 0x50)), iVar5 != 0)))) ||
           (iVar5 = BN_cmp(*(BIGNUM **)(param_1[0x13] + 0x50),b), -1 < iVar5)) {
          FUN_000b13bc(b,0);
          FUN_000b13bc(iVar7,0);
          pcVar4 = "SAE: Invalid peer element";
          goto LAB_0002b632;
        }
        FUN_000b13bc(iVar7,0);
        iVar7 = param_1[0x13];
        iVar7 = FUN_000b1466(*(undefined4 *)(iVar7 + 0x50),*(undefined4 *)(iVar7 + 0x78),
                             *(undefined4 *)(iVar7 + 0x74),b);
        if ((iVar7 < 0) || (iVar7 = BN_is_one(b), iVar7 == 0)) {
          FUN_000204c8(2,"SAE: Invalid peer element (scalar-op)");
          goto LAB_0002b684;
        }
        FUN_000b13bc(b,0);
        iVar7 = *(int *)(param_1[0x13] + 0x68);
      }
      pcVar4 = (char *)((int)pvVar9 + iVar7);
      iVar7 = (int)param_2 + (param_3 - (int)pcVar4);
      FUN_00020888(2,"SAE: Possible elements at the end of the frame",pcVar4,iVar7);
      if ((((iVar7 < 3) || (*pcVar4 != -1)) || (uVar1 = (uint)(byte)pcVar4[1], uVar1 == 0)) ||
         ((iVar7 + -1 <= (int)uVar1 || (pcVar4[2] != '!')))) {
        pcVar6 = *(char **)(param_1[0x13] + 0x88);
        if (pcVar6 != (char *)0x0) {
          pcVar4 = "SAE: No Password Identifier included, but expected one (%s)";
          goto LAB_0002b800;
        }
      }
      else {
        if ((int)param_2 + (param_3 - (int)(pcVar4 + 2)) < (int)uVar1) {
          return 1;
        }
        pcVar4 = pcVar4 + 3;
        uVar1 = uVar1 - 1 & 0xff;
        pcVar6 = *(char **)(param_1[0x13] + 0x88);
        if ((pcVar6 != (char *)0x0) &&
           ((sVar3 = strlen(pcVar6), uVar1 != sVar3 ||
            (iVar7 = memcmp(pcVar6,pcVar4,uVar1), iVar7 != 0)))) {
          pcVar4 = "SAE: The included Password Identifier does not match the expected one (%s)";
LAB_0002b800:
          FUN_000204c8(2,pcVar4,pcVar6);
          return 0x7b;
        }
        free(pcVar6);
        iVar7 = param_1[0x13];
        pvVar9 = malloc(uVar1 + 1);
        *(void **)(iVar7 + 0x88) = pvVar9;
        if (pvVar9 == (void *)0x0) {
          return 1;
        }
        memcpy(pvVar9,pcVar4,uVar1);
        pcVar4 = pcVar4 + uVar1;
        *(undefined1 *)(*(int *)(iVar7 + 0x88) + uVar1) = 0;
        FUN_000208cc(2,"SAE: Received Password Identifier",*(undefined4 *)(param_1[0x13] + 0x88),
                     uVar1);
      }
      if (param_7 != 0) {
        iVar7 = (int)param_2 + (param_3 - (int)pcVar4);
        FUN_00020888(2,"SAE: Possible elements at the end of the frame",pcVar4,iVar7);
        if ((((2 < iVar7) && (*pcVar4 == -1)) && (uVar1 = (uint)(byte)pcVar4[1], 1 < uVar1)) &&
           (((int)uVar1 < iVar7 + -1 && (pcVar4[2] == '\\')))) {
          if ((int)param_2 + (param_3 - (int)(pcVar4 + 2)) < (int)uVar1) {
            return 1;
          }
          uVar1 = uVar1 - 1 & 0xff;
          FUN_00020f40(*(undefined4 *)(param_1[0x13] + 0x9c));
          iVar5 = param_1[0x13];
          uVar2 = FUN_00020e90(uVar1);
          iVar7 = param_1[0x13];
          *(undefined4 *)(iVar5 + 0x9c) = uVar2;
          if (*(int *)(iVar7 + 0x9c) == 0) {
            return 1;
          }
          pcVar6 = pcVar4 + 3;
          pcVar4 = pcVar6 + uVar1;
          FUN_0002a188(*(int *)(iVar7 + 0x9c),pcVar6,uVar1);
          FUN_0002a1a0("SAE: Received Rejected Groups list",*(undefined4 *)(param_1[0x13] + 0x9c));
        }
        iVar7 = (int)param_2 + (param_3 - (int)pcVar4);
        FUN_00020888(2,"SAE: Possible elements at the end of the frame",pcVar4,iVar7);
        if (((2 < iVar7) && (*pcVar4 == -1)) &&
           (((byte)pcVar4[1] != 0 &&
            (((int)(uint)(byte)pcVar4[1] < iVar7 + -1 && (pcVar4[2] == ']')))))) {
          *param_4 = pcVar4 + 3;
          *param_5 = (byte)pcVar4[1] - 1;
          FUN_00020888(2,"SAE: Anti-Clogging Token (in container)");
        }
      }
      if (*(BIGNUM **)(param_1[0x13] + 0x44) == (BIGNUM *)0x0) {
        return 0;
      }
      iVar7 = BN_cmp(*(BIGNUM **)(param_1[0x13] + 0x44),(BIGNUM *)param_1[0xe]);
      if (iVar7 != 0) {
        return 0;
      }
      iVar7 = param_1[0x13];
      if (*(int *)(iVar7 + 0x70) != 0) {
        if (*(BIGNUM **)(iVar7 + 0x48) == (BIGNUM *)0x0) {
          return 0;
        }
        iVar7 = BN_cmp(*(BIGNUM **)(iVar7 + 0x48),*(BIGNUM **)(iVar7 + 0x50));
        if (iVar7 != 0) {
          return 0;
        }
      }
      iVar7 = param_1[0x13];
      if (*(int *)(iVar7 + 100) == 0) {
        return 0xffff;
      }
      if (*(int *)(iVar7 + 0x4c) == 0) {
        return 0;
      }
      iVar7 = FUN_000b19de(*(int *)(iVar7 + 100),*(int *)(iVar7 + 0x4c),
                           *(undefined4 *)(iVar7 + 0x54));
      return -(uint)(iVar7 == 0) & 0xffff;
    }
    pcVar4 = "SAE: Invalid peer scalar";
  }
  FUN_000204c8(2,pcVar4);
LAB_0002b684:
  FUN_000b13bc(b,0);
  return 1;
}
