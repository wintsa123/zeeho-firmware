// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memchr、FUN_0004bca8、FUN_0004bfcc、thunk_FUN_00023ad8、FUN_00023c6c，使用字符串 "%ld"，并访问全局量 LAB_0004ecc0，按多分支选择处理路径。
// 名称：FUN_0004eb0c
// 地址：0x4eb0c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0004eb0c(int *param_1,void *param_2,size_t param_3,uint param_4,undefined4 param_5,
                char param_6)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  byte *__nptr;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  int *piVar10;
  int iVar11;
  char **ppcVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  int local_40;
  char *local_3c;
  char *local_38;
  uint uStack_34;
  uint local_30;
  uint local_2c;

  local_40 = 0;
  local_3c = (char *)0x0;
  local_38 = (char *)0x0;
  pvVar3 = memchr(param_2,0x40,param_3);
  if (pvVar3 == (void *)0x0) {
    iVar11 = 0;
    iVar14 = 0;
LAB_0004ecc0:
    (*DAT_00075874)(iVar11);
    (*DAT_00075874)(local_3c);
    (*DAT_00075874)(local_38);
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (iVar14 != 0) {
      return iVar14;
    }
  }
  else {
    if (*param_1 == 0) {
      iVar14 = (int)pvVar3 + (1 - (int)param_2);
      iVar11 = iVar14 + -1;
      ppcVar12 = (char **)0x0;
    }
    else {
      iVar4 = FUN_0004bca8(*param_1,0xffffffff);
      iVar14 = (int)pvVar3 + (1 - (int)param_2);
      iVar11 = iVar14 + -1;
      ppcVar12 = (char **)0x0;
      if (iVar4 != 0) {
        ppcVar12 = (char **)0x0;
        if ((*(uint *)(iVar4 + 0x4c) & 0x400) != 0) {
          ppcVar12 = &local_38;
        }
      }
    }
    iVar4 = FUN_0004bfcc(param_2,iVar11,&local_40,&local_3c,ppcVar12);
    iVar11 = local_40;
    if (iVar4 != 0) {
      iVar14 = 0x17;
      goto LAB_0004ecc0;
    }
    if (local_40 != 0) {
      if ((param_4 & 0x20) != 0) {
        iVar14 = 8;
        goto LAB_0004ecc0;
      }
      (*DAT_00075874)(param_1[1]);
      param_1[1] = local_40;
    }
    if (local_3c != (char *)0x0) {
      (*DAT_00075874)(param_1[2]);
      param_1[2] = (int)local_3c;
    }
    if (local_38 != (char *)0x0) {
      (*DAT_00075874)(param_1[3]);
      param_1[3] = (int)local_38;
    }
    param_2 = (void *)((int)param_2 + iVar14);
    param_3 = param_3 - iVar14;
  }
  iVar11 = thunk_FUN_00023ad8(param_5,param_2,param_3);
  if (iVar11 != 0) {
    return 7;
  }
  pcVar5 = (char *)FUN_00023c6c(param_5);
  if (*pcVar5 == '[') {
    pcVar6 = strchr(pcVar5,0x5d);
    if (pcVar6 == (char *)0x0) {
      return 0x16;
    }
    if (pcVar6[1] == '\0') goto LAB_0004ebec;
    if (pcVar6[1] != ':') {
      return 4;
    }
    pcVar6 = pcVar6 + 1;
  }
  else {
    pcVar6 = strchr(pcVar5,0x3a);
    if (pcVar6 == (char *)0x0) goto LAB_0004ebec;
  }
  FUN_00023c78(param_5,(int)pcVar6 - (int)pcVar5);
  if ((byte)pcVar6[1] == 0) {
    if (param_6 == '\0') {
      return 4;
    }
  }
  else {
    if (((9 < (byte)pcVar6[1] - 0x30) || (lVar9 = strtol(pcVar6 + 1,&local_38,10), 0xffff < lVar9))
       || (*local_38 != '\0')) {
      return 4;
    }
    param_1[10] = lVar9;
    (*DAT_00075874)(param_1[6]);
    iVar11 = curl_maprintf("%ld",lVar9);
    param_1[6] = iVar11;
    if (iVar11 == 0) {
      return 7;
    }
  }
LAB_0004ebec:
  iVar14 = 0xe;
  iVar11 = FUN_00023c74(param_5);
  if (iVar11 != 0) {
    __nptr = (byte *)FUN_00023c6c(param_5);
    uStack_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_2c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38 = (char *)0x0;
    uVar13 = (uint)*__nptr;
    if (uVar13 == 0x5b) {
      uVar7 = FUN_00023c6c(param_5);
      uVar8 = FUN_00023c74(param_5);
      iVar14 = FUN_0004e9b0(param_1 + 5,uVar7,uVar8);
    }
    else {
      iVar11 = 0;
      while (uVar13 - 0x30 < 10) {
        pcVar6 = (char *)strtoul((char *)__nptr,&local_3c,0);
        pcVar5 = local_3c;
        (&local_38)[iVar11] = pcVar6;
        if (*local_3c == '\0') {
          if ((pcVar6 == (char *)0xffffffff) && (piVar10 = __errno_location(), *piVar10 == 0x22))
          break;
          uVar2 = local_2c;
          uVar1 = local_30;
          uVar13 = uStack_34;
          pcVar5 = local_38;
          switch(iVar11) {
          case 1:
            if (((char *)0xff < local_38) || (0xffffff < uStack_34)) goto LAB_0004ec4c;
            FUN_00023bd0(param_5);
            iVar11 = FUN_00023c48(param_5,"%u.%u.%u.%u",pcVar5,uVar13 >> 0x10,(uVar13 & 0xffff) >> 8
                                  ,uVar13 & 0xff);
            break;
          case 2:
            if ((((char *)0xff < local_38) || (0xff < uStack_34)) || (0xffff < local_30))
            goto LAB_0004ec4c;
            FUN_00023bd0(param_5);
            iVar11 = FUN_00023c48(param_5,"%u.%u.%u.%u",pcVar5,uVar13,uVar1 >> 8,uVar1 & 0xff);
            break;
          case 3:
            if ((((char *)0xff < local_38) || (0xff < uStack_34)) ||
               ((0xff < local_30 || (0xff < local_2c)))) goto LAB_0004ec4c;
            FUN_00023bd0(param_5);
            iVar11 = FUN_00023c48(param_5,"%u.%u.%u.%u",pcVar5,uVar13,uVar1,uVar2);
            break;
          default:
            FUN_00023bd0(param_5);
            iVar11 = FUN_00023c48(param_5,"%u.%u.%u.%u",(uint)local_38 >> 0x18,
                                  ((uint)local_38 & 0xffffff) >> 0x10,((uint)local_38 & 0xffff) >> 8
                                  ,(uint)local_38 & 0xff);
          }
          if (iVar11 == 0) {
            return 0;
          }
          return 7;
        }
        __nptr = (byte *)(local_3c + 1);
        if (((*local_3c != '.') || (bVar15 = iVar11 == 3, iVar11 = iVar11 + 1, bVar15)) ||
           ((pcVar6 == (char *)0xffffffff && (piVar10 = __errno_location(), *piVar10 == 0x22))))
        break;
        uVar13 = (uint)(byte)pcVar5[1];
      }
LAB_0004ec4c:
      pcVar5 = (char *)FUN_00023c6c(param_5);
      pcVar6 = strchr(pcVar5,0x25);
      if (pcVar6 != (char *)0x0) {
        iVar11 = FUN_00024d38(pcVar5,0,&local_38,&local_3c,3);
        if (iVar11 != 0) {
          return 0x15;
        }
        FUN_00023bd0(param_5);
        iVar11 = thunk_FUN_00023ad8(param_5,local_38,local_3c);
        (*DAT_00075874)(local_38);
        if (iVar11 != 0) {
          return 7;
        }
      }
      uVar7 = FUN_00023c6c(param_5);
      uVar8 = FUN_00023c74(param_5);
      iVar14 = FUN_0004ead8(param_1,uVar7,uVar8);
    }
  }
  return iVar14;
}
