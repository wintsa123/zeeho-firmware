// 功能：实现 nl_addr_parse：解析输入并执行相应处理流程；调用 strdup、strchr、strcasecmp、nl_addr_alloc、free，使用字符串 "none"，并访问全局量 LAB_00016d36，按多分支选择处理路径。
// 名称：nl_addr_parse
// 地址：0x16bc8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_addr_parse(char *param_1,uint param_2,int *param_3)

{
  byte *__s;
  int iVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  long lVar11;
  bool bVar12;
  undefined1 local_140 [4];
  undefined1 local_13c [4];
  undefined1 local_138 [4];
  undefined1 local_134 [4];
  undefined1 local_130 [4];
  undefined4 local_12c;
  undefined2 local_128;
  undefined1 local_123;

  __s = (byte *)strdup(param_1);
  if (__s == (byte *)0x0) goto LAB_00016d36;
  if (param_2 == 0x1c) {
    pcVar9 = (char *)0x0;
  }
  else {
    pcVar9 = strchr((char *)__s,0x2f);
    if (pcVar9 != (char *)0x0) {
      *pcVar9 = '\0';
    }
  }
  iVar1 = strcasecmp((char *)__s,"none");
  if (iVar1 == 0) {
switchD_00016c12_caseD_a:
    iVar1 = nl_addr_alloc(0);
    if (iVar1 == 0) {
LAB_00016d36:
      free(__s);
      return 0xfffffffb;
    }
    nl_addr_set_family(iVar1,param_2);
    lVar11 = 0;
    if (pcVar9 == (char *)0x0) goto LAB_00016c66;
  }
  else {
    iVar1 = strcasecmp((char *)__s,"default");
    if (((iVar1 == 0) || (iVar1 = strcasecmp((char *)__s,"all"), iVar1 == 0)) ||
       (iVar1 = strcasecmp((char *)__s,"any"), iVar1 == 0)) {
      switch(param_2) {
      case 0:
      case 2:
        param_2 = 2;
        break;
      default:
        uVar8 = 0xfffffff5;
        goto LAB_00016c82;
      case 10:
      case 0x1a:
        break;
      }
      goto switchD_00016c12_caseD_a;
    }
    if ((param_2 & 0xfffffffd) == 0) {
      iVar1 = inet_pton(2,(char *)__s,&local_128);
      lVar11 = 0;
      if (iVar1 < 1) {
        if (param_2 == 2) goto LAB_00016fae;
        iVar1 = inet_pton(10,(char *)__s,&local_128);
        if (iVar1 < 1) goto LAB_00016d62;
        uVar8 = 10;
        uVar2 = 0x10;
      }
      else {
        uVar8 = 2;
        uVar2 = 4;
      }
    }
    else if (param_2 == 10 || param_2 == 0) {
      iVar1 = inet_pton(10,(char *)__s,&local_128);
      if (iVar1 < 1) {
        if (param_2 != 10) {
LAB_00016d62:
          pcVar3 = strchr((char *)__s,0x3a);
          if (pcVar3 == (char *)0x0) goto LAB_00016cd0;
          iVar1 = __isoc99_sscanf(__s,"%02x:%02x:%02x:%02x:%02x:%02x",local_140,local_13c,local_138,
                                  local_134,local_130,&local_12c);
          if (iVar1 == 6) goto LAB_00016f5c;
          if (param_2 != 0x1a) goto LAB_00016dbc;
        }
        goto LAB_00016fae;
      }
      lVar11 = 0;
      uVar2 = 0x10;
      uVar8 = 10;
    }
    else {
      if (param_2 != 0x1a) {
LAB_00016cd0:
        if ((uint)(LZCOUNT(param_2) | LZCOUNT(param_2 - 0xc)) >> 5 == 0) {
          if (param_2 != 0x1c) goto LAB_00016fae;
LAB_00016ce8:
          uVar2 = FUN_0001b1b8(0x1c,__s,&local_128,0x100);
          if (0 < (int)uVar2) {
            lVar11 = 0x14;
            uVar8 = 0x1c;
            goto LAB_00016d06;
          }
        }
        else {
LAB_00016dbc:
          pcVar3 = strchr((char *)__s,0x2e);
          if ((pcVar3 != (char *)0x0) || (pcVar3 = strchr((char *)__s,0x2c), pcVar3 != (char *)0x0))
          {
            uVar2 = (uint)*__s;
            if (uVar2 != 0) {
              uVar5 = 0;
              iVar1 = 0;
              pbVar4 = __s;
              do {
                pbVar4 = pbVar4 + 1;
                uVar6 = uVar2 - 0x30;
                if (9 < uVar6) break;
                uVar2 = (uint)*pbVar4;
                iVar1 = iVar1 + 1;
                uVar5 = uVar6 + uVar5 * 10 & 0xffff;
              } while (uVar2 != 0);
              if ((uVar5 < 0x40 && iVar1 != 0) && ((__s[iVar1] & 0xfd) == 0x2c)) {
                pbVar4 = __s + iVar1 + 1;
                uVar2 = (uint)__s[iVar1 + 1];
                if (uVar2 != 0) {
                  uVar6 = 0;
                  iVar1 = 0;
                  do {
                    pbVar4 = pbVar4 + 1;
                    uVar7 = uVar2 - 0x30;
                    if (9 < uVar7) break;
                    uVar2 = (uint)*pbVar4;
                    iVar1 = iVar1 + 1;
                    uVar6 = uVar7 + uVar6 * 10 & 0xffff;
                  } while (uVar2 != 0);
                  if (iVar1 != 0 && uVar6 < 0x400) {
                    lVar11 = 0;
                    local_128 = (ushort)uVar6 & 0xff |
                                (ushort)uVar6 & 0xff00 | (ushort)(uVar5 << 10);
                    uVar2 = 2;
                    uVar8 = 0xc;
                    goto LAB_00016d06;
                  }
                }
              }
            }
            if (param_2 == 0xc) goto LAB_00016fae;
            if (param_2 != 0x1c) goto LAB_00016eb6;
            goto LAB_00016ce8;
          }
          if (param_2 == 0x1c) goto LAB_00016ce8;
          if (param_2 != 0) {
LAB_00016fae:
            uVar8 = 0xffffffed;
            goto LAB_00016c82;
          }
LAB_00016eb6:
          pcVar3 = strchr((char *)__s,0x3a);
          if (pcVar3 == (char *)0x0) goto LAB_00016fae;
          puVar10 = (undefined1 *)((int)&local_12c + 3);
          pbVar4 = __s;
          uVar5 = 0;
          while( true ) {
            lVar11 = strtol((char *)pbVar4,(char **)&local_12c,0x10);
            bVar12 = local_12c == pbVar4;
            pbVar4 = local_12c + 1;
            if ((bVar12) || (uVar2 = uVar5 + 1, 0xff < lVar11 || 0xff < uVar5)) break;
            puVar10 = puVar10 + 1;
            *puVar10 = (char)lVar11;
            if (*local_12c == 0) {
              uVar8 = 0;
              lVar11 = 0;
              goto LAB_00016d06;
            }
            uVar5 = uVar2;
            local_12c = pbVar4;
          }
        }
        uVar8 = 0xfffffff9;
        goto LAB_00016c82;
      }
      pcVar3 = strchr((char *)__s,0x3a);
      if ((pcVar3 == (char *)0x0) ||
         (iVar1 = __isoc99_sscanf(__s,"%02x:%02x:%02x:%02x:%02x:%02x",local_140,local_13c,local_138,
                                  local_134,local_130,&local_12c), iVar1 != 6)) goto LAB_00016fae;
LAB_00016f5c:
      lVar11 = 0;
      uVar2 = 6;
      uVar8 = 0x1a;
      local_128 = CONCAT11(local_13c[0],local_140[0]);
      local_123 = SUB41(local_12c,0);
    }
LAB_00016d06:
    iVar1 = nl_addr_alloc(uVar2);
    if (iVar1 == 0) goto LAB_00016d36;
    nl_addr_set_family(iVar1,uVar8);
    nl_addr_set_binary_addr(iVar1,&local_128,uVar2);
    if (pcVar9 == (char *)0x0) {
      if (lVar11 == 0) {
        lVar11 = uVar2 << 3;
      }
      goto LAB_00016c66;
    }
  }
  lVar11 = strtol(pcVar9 + 1,(char **)&local_12c,0);
  if (local_12c == (byte *)(pcVar9 + 1)) {
    uVar8 = 0xfffffff9;
    FUN_000167b4(iVar1,lVar11);
LAB_00016c82:
    free(__s);
    return uVar8;
  }
LAB_00016c66:
  nl_addr_set_prefixlen(iVar1,lVar11);
  *param_3 = iVar1;
  free(__s);
  return 0;
}
