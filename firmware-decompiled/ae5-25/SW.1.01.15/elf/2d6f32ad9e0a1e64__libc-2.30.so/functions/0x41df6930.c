// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv、FUN_41df64a8、FUN_41df653c、strchr、dcgettext，使用字符串 "POSIXLY_CORRECT"，并访问全局量 LAB_41df6960，根据条件分支处理。
// 名称：FUN_41df6930
// 地址：0x41df6930
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41df6930(int param_1,undefined4 *param_2,char *param_3,int param_4,undefined4 param_5,
                 int param_6,int *param_7,int param_8)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;
  byte *local_2c;

  iVar11 = param_7[1];
  if (param_1 < 1) {
    return 0xffffffff;
  }
  iVar7 = *param_7;
  param_7[3] = 0;
  if (iVar7 == 0) {
    iVar7 = 1;
    *param_7 = 1;
LAB_41df6960:
    pbVar10 = (byte *)0x0;
    param_7[8] = iVar7;
    param_7[7] = iVar7;
    param_7[5] = 0;
    if (*param_3 == '-') {
      param_3 = param_3 + 1;
      param_7[6] = 2;
    }
    else if (*param_3 == '+') {
      param_7[6] = 0;
      param_3 = param_3 + 1;
    }
    else {
      if (param_8 == 0) {
        pcVar2 = getenv("POSIXLY_CORRECT");
        pbVar10 = (byte *)param_7[5];
        if (pcVar2 == (char *)0x0) {
          param_7[6] = 1;
          goto LAB_41df698c;
        }
      }
      param_7[6] = 0;
    }
LAB_41df698c:
    param_7[4] = 1;
    cVar6 = *param_3;
  }
  else {
    if (param_7[4] == 0) goto LAB_41df6960;
    cVar6 = *param_3;
    pbVar10 = (byte *)param_7[5];
    if ((cVar6 - 0x2bU & 0xfd) == 0) {
      cVar6 = param_3[1];
      param_3 = param_3 + 1;
    }
  }
  if (cVar6 == ':') {
    iVar11 = 0;
  }
  if ((pbVar10 == (byte *)0x0) || (*pbVar10 == 0)) {
    iVar7 = *param_7;
    if (iVar7 < param_7[8]) {
      param_7[8] = iVar7;
    }
    if (iVar7 < param_7[7]) {
      param_7[7] = iVar7;
    }
    if (param_7[6] == 1) {
      iVar9 = param_7[8];
      if (param_7[7] == iVar9) {
        if (iVar7 != iVar9) {
          param_7[7] = iVar7;
          iVar9 = iVar7;
        }
      }
      else if (iVar7 != iVar9) {
        FUN_41df64a8(param_2,param_7);
        iVar9 = *param_7;
      }
      if (iVar9 < param_1) {
        puVar5 = param_2 + iVar9;
        iVar7 = iVar9;
        do {
          if ((*(char *)*puVar5 == '-') && (((char *)*puVar5)[1] != '\0')) {
            iVar9 = *param_7;
            goto LAB_41df6aa0;
          }
          iVar9 = iVar7 + 1;
          *param_7 = iVar9;
          puVar5 = puVar5 + 1;
          iVar7 = iVar9;
        } while (iVar9 != param_1);
      }
      iVar7 = iVar9;
LAB_41df6aa0:
      param_7[8] = iVar7;
      iVar7 = iVar9;
    }
    if (param_1 == iVar7) {
      iVar7 = param_7[7];
      param_1 = param_7[8];
LAB_41df6a54:
      if (iVar7 != param_1) {
        *param_7 = iVar7;
      }
      return 0xffffffff;
    }
    pcVar2 = (char *)param_2[iVar7];
    if (((*pcVar2 == '-') && (pcVar2[1] == '-')) && (pcVar2[2] == '\0')) {
      iVar7 = iVar7 + 1;
      *param_7 = iVar7;
      if (param_7[7] == param_7[8]) {
        param_7[7] = iVar7;
      }
      else {
        bVar12 = iVar7 != param_7[8];
        iVar7 = param_7[7];
        if (bVar12) {
          FUN_41df64a8(param_2,param_7);
          iVar7 = param_7[7];
        }
      }
      param_7[8] = param_1;
      *param_7 = param_1;
      goto LAB_41df6a54;
    }
    if ((*pcVar2 != '-') || (uVar8 = (uint)(byte)pcVar2[1], uVar8 == 0)) {
      if (param_7[6] == 0) {
        return 0xffffffff;
      }
      *param_7 = iVar7 + 1;
      param_7[3] = (int)pcVar2;
      return 1;
    }
    if (param_4 != 0) {
      if (uVar8 == 0x2d) {
        param_7[5] = (int)(pcVar2 + 2);
        uVar8 = FUN_41df653c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,iVar11,
                             &DAT_41e46b14);
        return uVar8;
      }
      if ((param_6 != 0) &&
         ((pcVar2[2] != '\0' || (pcVar3 = strchr(param_3,uVar8), pcVar3 == (char *)0x0)))) {
        param_7[5] = (int)(pcVar2 + 1);
        uVar8 = FUN_41df653c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,iVar11,
                             &DAT_41e42740);
        if (uVar8 != 0xffffffff) {
          return uVar8;
        }
        pcVar2 = (char *)param_2[*param_7];
      }
    }
    pbVar10 = (byte *)(pcVar2 + 1);
  }
  local_2c = pbVar10 + 1;
  param_7[5] = (int)local_2c;
  uVar8 = (uint)*pbVar10;
  pcVar2 = strchr(param_3,uVar8);
  if (pbVar10[1] == 0) {
    *param_7 = *param_7 + 1;
  }
  uVar1 = stderr;
  if (pcVar2 == (char *)0x0 || (uVar8 == 0x3a || uVar8 == 0x3b)) {
    if (iVar11 != 0) {
      uVar4 = dcgettext(&_libc_intl_domainname,"%s: invalid option -- \'%c\'\n",5);
      FUN_41db7a90(uVar1,uVar4,*param_2,uVar8);
    }
    param_7[2] = uVar8;
    return 0x3f;
  }
  if ((*pcVar2 == 'W') && (param_4 != 0 && pcVar2[1] == ';')) {
    if (pbVar10[1] == 0) {
      if (*param_7 == param_1) {
        if (iVar11 != 0) {
          uVar4 = dcgettext(&_libc_intl_domainname,"%s: option requires an argument -- \'%c\'\n",5);
          FUN_41db7a90(uVar1,uVar4,*param_2,uVar8);
        }
        param_7[2] = uVar8;
        if (*param_3 == ':') {
          return 0x3a;
        }
        return 0x3f;
      }
      local_2c = (byte *)param_2[*param_7];
    }
    param_7[5] = (int)local_2c;
    param_7[3] = 0;
    uVar8 = FUN_41df653c(param_1,param_2,param_3,param_4,param_5,0,param_7,iVar11,&DAT_41e46b60);
    return uVar8;
  }
  if (pcVar2[1] != ':') {
    return uVar8;
  }
  if (pcVar2[2] == ':') {
    iVar11 = 0;
    if (pbVar10[1] != 0) goto LAB_41df6bda;
  }
  else {
    if (pbVar10[1] != 0) {
LAB_41df6bda:
      param_7[3] = (int)local_2c;
      *param_7 = *param_7 + 1;
      goto LAB_41df6be4;
    }
    iVar7 = *param_7;
    if (iVar7 == param_1) {
      if (iVar11 != 0) {
        uVar4 = dcgettext(&_libc_intl_domainname,"%s: option requires an argument -- \'%c\'\n",5);
        FUN_41db7a90(uVar1,uVar4,*param_2,uVar8);
      }
      param_7[2] = uVar8;
      if (*param_3 == ':') {
        uVar8 = 0x3a;
      }
      else {
        uVar8 = 0x3f;
      }
      goto LAB_41df6be4;
    }
    iVar11 = param_2[iVar7];
    *param_7 = iVar7 + 1;
  }
  param_7[3] = iVar11;
LAB_41df6be4:
  param_7[5] = 0;
  return uVar8;
}
