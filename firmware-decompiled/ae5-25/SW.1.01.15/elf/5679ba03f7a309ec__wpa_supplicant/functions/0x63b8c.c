// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 free、malloc、strchr、strlen、snprintf，使用字符串 "%s@%s"，并访问全局量 LAB_00063c6a，根据条件分支处理。
// 名称：FUN_00063b8c
// 地址：0x63b8c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00063b8c(char *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  uint uVar12;

  piVar10 = *(int **)(param_2 + 0x334);
  uVar12 = param_3;
  pcVar9 = param_1;
  iVar5 = param_2;
  if (piVar10 != (int *)0x0) {
    if (*piVar10 == 0) {
      uVar12 = (uint)(piVar10[1] == 0x15);
    }
    else {
      uVar12 = 0;
    }
    free(*(void **)(param_1 + 0x1b0));
    puVar1 = malloc(0x10);
    *(undefined4 **)(param_1 + 0x1b0) = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    uVar7 = (*(undefined4 **)(param_2 + 0x334))[1];
    *puVar1 = **(undefined4 **)(param_2 + 0x334);
    puVar1[1] = uVar7;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  pcVar11 = *(char **)(param_2 + 0x18);
  if (uVar12 == 0) {
    if ((((pcVar11 == (char *)0x0) || (*pcVar11 == '\0')) ||
        (pcVar3 = *(char **)(param_2 + 0x14), pcVar3 == (char *)0x0)) ||
       (pcVar8 = strchr(pcVar11,0x40), pcVar8 != (char *)0x0)) goto LAB_00063c6a;
    sVar2 = strlen(pcVar11);
    sVar6 = strlen(pcVar3);
    sVar2 = sVar2 + sVar6 + 2;
    pcVar9 = malloc(sVar2);
    if (pcVar9 == (char *)0x0) {
      return 0xffffffff;
    }
    snprintf(pcVar9,sVar2,"%s@%s",pcVar11,pcVar3);
    iVar4 = FUN_0001cab8(param_1,"identity",pcVar9);
    free(pcVar9);
LAB_00063e46:
    if (iVar4 < 0) {
      return 0xffffffff;
    }
  }
  else {
    if ((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) {
      pcVar11 = strchr(pcVar11,0x40);
      if (pcVar11 == (char *)0x0) {
        pcVar11 = *(char **)(param_2 + 0x14);
        if (pcVar11 != (char *)0x0) {
          sVar2 = strlen(pcVar11);
          sVar2 = sVar2 + 0xb;
          pcVar3 = malloc(sVar2);
          if (pcVar3 == (char *)0x0) {
            return 0xffffffff;
          }
          pcVar8 = "anonymous@%s";
          goto LAB_00063c16;
        }
        pcVar3 = strdup("anonymous");
        if (pcVar3 == (char *)0x0) {
          return 0xffffffff;
        }
      }
      else {
        sVar2 = strlen(pcVar11);
        sVar2 = sVar2 + 10;
        pcVar3 = malloc(sVar2);
        if (pcVar3 == (char *)0x0) {
          return 0xffffffff;
        }
        pcVar8 = "anonymous%s";
LAB_00063c16:
        snprintf(pcVar3,sVar2,pcVar8,pcVar11);
      }
      iVar4 = FUN_0001cab8(param_1,"anonymous_identity",pcVar3);
      if (iVar4 < 0) {
        free(pcVar3);
        return 0xffffffff;
      }
      free(pcVar3);
    }
LAB_00063c6a:
    pcVar3 = pcVar9;
    pcVar9 = *(char **)(param_2 + 0x18);
    if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
      iVar4 = FUN_0001cab8(param_1,"identity",pcVar9,*pcVar9,pcVar3,iVar5,param_3);
      goto LAB_00063e46;
    }
  }
  pcVar9 = *(char **)(param_2 + 0x1c);
  if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
    if (*(int *)(param_2 + 0x20) != 0) {
      iVar4 = FUN_0001c9da(param_1,"password",pcVar9,0);
      if (iVar4 < 0) {
        return 0xffffffff;
      }
      if (*(int *)(param_2 + 0x20) != 0) goto LAB_00063e52;
    }
    iVar4 = FUN_0001cab8(param_1,"password",*(undefined4 *)(param_2 + 0x1c),0,pcVar3,iVar5,param_3);
    if (iVar4 < 0) {
      return 0xffffffff;
    }
  }
LAB_00063e52:
  pcVar9 = *(char **)(param_2 + 0x28);
  if (((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) &&
     (iVar5 = FUN_0001cab8(param_1,"client_cert",pcVar9,*pcVar9,pcVar3,iVar5,param_3), iVar5 < 0)) {
    return 0xffffffff;
  }
  pcVar9 = *(char **)(param_2 + 0x2c);
  if (pcVar9 != (char *)0x0) {
    iVar5 = strncmp(pcVar9,"keystore://",0xb);
    if (iVar5 == 0) {
      iVar5 = FUN_0001cab8(param_1,"engine_id","keystore");
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      iVar5 = FUN_0001cab8(param_1,"key_id",*(int *)(param_2 + 0x2c) + 0xb);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      iVar5 = FUN_0001c9da(param_1,"engine","1",0);
    }
    else {
      if (*pcVar9 == '\0') goto LAB_00063e62;
      iVar5 = FUN_0001cab8(param_1,"private_key",pcVar9);
    }
    if (iVar5 < 0) {
      return 0xffffffff;
    }
  }
LAB_00063e62:
  if (((((((*(char **)(param_2 + 0x30) == (char *)0x0) || (**(char **)(param_2 + 0x30) == '\0')) ||
         (iVar5 = FUN_0001cab8(param_1,"private_key_passwd"), -1 < iVar5)) &&
        (((*(char **)(param_2 + 0x44) == (char *)0x0 || (**(char **)(param_2 + 0x44) == '\0')) ||
         (iVar5 = FUN_0001cab8(param_1,"ca_cert_id"), -1 < iVar5)))) &&
       (((*(char **)(param_2 + 0x48) == (char *)0x0 || (**(char **)(param_2 + 0x48) == '\0')) ||
        (iVar5 = FUN_0001cab8(param_1,"cert_id"), -1 < iVar5)))) &&
      (((*(char **)(param_2 + 0x4c) == (char *)0x0 || (**(char **)(param_2 + 0x4c) == '\0')) ||
       (iVar5 = FUN_0001cab8(param_1,"key_id"), -1 < iVar5)))) &&
     (((*(char **)(param_2 + 0x40) == (char *)0x0 || (**(char **)(param_2 + 0x40) == '\0')) ||
      (iVar5 = FUN_0001cab8(param_1,"engine_id"), -1 < iVar5)))) {
    *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_2 + 0x3c);
    if (*(int *)(param_2 + 0x338) != 0) {
      free(*(void **)(param_1 + 0x1b4));
      pcVar9 = strdup(*(char **)(param_2 + 0x338));
      *(char **)(param_1 + 0x1b4) = pcVar9;
    }
    if (*(int *)(param_2 + 0x33c) != 0) {
      free(*(void **)(param_1 + 0x1b8));
      pcVar9 = strdup(*(char **)(param_2 + 0x33c));
      *(char **)(param_1 + 0x1b8) = pcVar9;
    }
    if ((((*(char **)(param_2 + 0x24) == (char *)0x0) || (**(char **)(param_2 + 0x24) == '\0')) ||
        (iVar5 = FUN_0001cab8(param_1,"ca_cert"), -1 < iVar5)) &&
       (((*(char **)(param_2 + 0x50) == (char *)0x0 || (**(char **)(param_2 + 0x50) == '\0')) ||
        (iVar5 = FUN_0001cab8(param_1,"domain_suffix_match"), -1 < iVar5)))) {
      *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_2 + 0x37c);
      return 0;
    }
  }
  return 0xffffffff;
}
