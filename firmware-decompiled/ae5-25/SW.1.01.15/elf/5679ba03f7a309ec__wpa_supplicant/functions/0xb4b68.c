// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strstr、strlen、malloc、FUN_00020116、FUN_000252ba，使用字符串 "info="，并访问全局量 LAB_000b4bbe，根据条件分支处理。
// 名称：FUN_000b4b68
// 地址：0xb4b68
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_000b4b68(char *param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  char *pcVar3;
  size_t sVar4;
  void *__src;
  void *__n;
  void *__ptr;
  int iVar5;
  long lVar6;
  uint uVar7;
  byte *pbVar8;
  char *local_20;
  int iStack_1c;

  local_20 = param_1;
  iStack_1c = param_2;
  pcVar3 = strstr(param_1,"info=");
  __src = (void *)0x0;
  if (pcVar3 == (char *)0x0) {
LAB_000b4bbe:
    __n = __src;
  }
  else {
    sVar4 = strlen(pcVar3 + 5);
    if (sVar4 == 0) {
      __src = (void *)0x0;
      __n = (void *)0x0;
    }
    else {
      __src = malloc(sVar4 + 1);
      if (__src == (void *)0x0) goto LAB_000b4bbe;
      __n = (void *)FUN_00020116(pcVar3 + 5,sVar4,__src,sVar4 + 1);
    }
  }
  __ptr = (void *)FUN_000252ba((int)__n + 0x2d);
  if (__ptr == (void *)0x0) {
    free(__src);
    return (void *)0x0;
  }
  if (__src != (void *)0x0) {
    memcpy((void *)((int)__ptr + 0x2c),__src,(size_t)__n);
    *(undefined1 *)((int)__n + (int)__ptr + 0x2c) = 0;
    free(__src);
  }
  pcVar3 = strstr(param_1,"status=");
  if (pcVar3 == (char *)0x0) {
    iVar5 = -1;
  }
  else {
    iVar5 = atoi(pcVar3 + 7);
  }
  *(int *)((int)__ptr + 4) = iVar5;
  pcVar3 = strstr(param_1,"adv_id=");
  if (((pcVar3 != (char *)0x0) && (iVar5 = __isoc99_sscanf(pcVar3 + 7,"%llx",&local_20), iVar5 == 1)
      ) && (iStack_1c == 0)) {
    *(char **)((int)__ptr + 8) = local_20;
    pcVar3 = strstr(param_1,"method=");
    uVar2 = 0;
    if (pcVar3 != (char *)0x0) {
      lVar6 = strtol(pcVar3 + 7,(char **)0x0,0x10);
      uVar2 = (undefined2)lVar6;
    }
    *(undefined2 *)((int)__ptr + 0x10) = uVar2;
    pcVar3 = strstr(param_1,"session=");
    if (((pcVar3 != (char *)0x0) &&
        (iVar5 = __isoc99_sscanf(pcVar3 + 8,"%llx",&local_20), iVar5 == 1)) && (iStack_1c == 0)) {
      *(char **)((int)__ptr + 0xc) = local_20;
      pcVar3 = strstr(param_1,"adv_mac=");
      if (((pcVar3 != (char *)0x0) &&
          (iVar5 = FUN_0001f814(pcVar3 + 8,(int)__ptr + 0x1a), iVar5 == 0)) &&
         ((pcVar3 = strstr(param_1,"session_mac="), pcVar3 != (char *)0x0 &&
          (iVar5 = FUN_0001f814(pcVar3 + 0xc,(int)__ptr + 0x14), iVar5 == 0)))) {
        pcVar3 = strstr(param_1,"cpt=");
        pbVar8 = (byte *)((int)__ptr + 0x21);
        if (pcVar3 == (char *)0x0) {
          *(undefined1 *)((int)__ptr + 0x21) = 1;
        }
        else {
          iVar5 = FUN_000b4ac4(pcVar3 + 4,pbVar8);
          if (iVar5 != 0) goto LAB_000b4c9a;
        }
        while( true ) {
          if (*pbVar8 == 0) break;
          *(byte *)((int)__ptr + 0x20) = *pbVar8 | *(byte *)((int)__ptr + 0x20);
          pbVar8 = pbVar8 + 1;
        }
        pcVar3 = strstr(param_1,"tstCap=");
        if (pcVar3 == (char *)0x0) {
          pcVar3 = strstr(param_1,"role=");
          if (pcVar3 != (char *)0x0) {
            uVar7 = strtol(pcVar3 + 5,(char **)0x0,0x10);
            uVar1 = (undefined1)uVar7;
            if (((uVar7 & 0xff) == 2) || ((uVar7 & 0xff) == 4)) goto LAB_000b4ccc;
          }
          uVar1 = 0;
        }
        else {
          lVar6 = strtol(pcVar3 + 7,(char **)0x0,0x10);
          uVar1 = (undefined1)lVar6;
        }
LAB_000b4ccc:
        *(undefined1 *)((int)__ptr + 0x13) = uVar1;
        return __ptr;
      }
    }
  }
LAB_000b4c9a:
  free(__ptr);
  return (void *)0x0;
}
