// 功能：实现 a2i_ipadd：处理相关业务逻辑；调用 strchr、__isoc99_sscanf、CONF_parse_list、memcpy、memset，使用字符串 "%d.%d.%d.%d"，并访问全局量 LAB_001e9994_1，根据条件分支处理。
// 名称：a2i_ipadd
// 地址：0x1eae00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int a2i_ipadd(uchar *ipout,char *ipasc)

{
  size_t sVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  size_t __n;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34 [4];
  size_t local_24;
  size_t local_20;
  int local_1c;

  pcVar3 = strchr(ipasc,0x3a);
  if (pcVar3 == (char *)0x0) {
    iVar4 = __isoc99_sscanf(ipasc,"%d.%d.%d.%d",&local_40,&local_3c,&local_38,local_34);
    if ((((iVar4 == 4) && (local_40 < 0x100)) && (local_3c < 0x100)) &&
       ((local_38 < 0x100 && (local_34[0] < 0x100)))) {
      *ipout = (uchar)local_40;
      ipout[1] = (uchar)local_3c;
      ipout[2] = (uchar)local_38;
      ipout[3] = (uchar)local_34[0];
      return 4;
    }
    return 0;
  }
  local_24 = 0;
  local_20 = 0xffffffff;
  local_1c = 0;
  iVar4 = CONF_parse_list(ipasc,0x3a,0,(list_cb *)&LAB_001e9994_1,local_34);
  sVar2 = local_20;
  sVar1 = local_24;
  if (iVar4 == 0) {
    return 0;
  }
  if (local_20 == 0xffffffff) {
    if (local_24 != 0x10) {
      return 0;
    }
  }
  else {
    if (local_24 == 0x10) {
      return 0;
    }
    if (3 < local_1c) {
      return 0;
    }
    if (local_1c == 3) {
      if (0 < (int)local_24) {
        return 0;
      }
    }
    else {
      if (local_1c != 2) {
        if (local_20 == 0) {
          return 0;
        }
        if (local_20 == local_24) {
          return 0;
        }
        if ((int)local_20 < 0) goto LAB_001eaecc;
        __n = 0x10 - local_24;
        memcpy(ipout,local_34,local_20);
        memset(ipout + sVar2,0,__n);
        goto LAB_001eae6e;
      }
      if (local_20 != 0 && local_20 != local_24) {
        return 0;
      }
    }
    if (-1 < (int)local_20) {
      __n = 0x10 - local_24;
      memcpy(ipout,local_34,local_20);
      memset(ipout + sVar2,0,__n);
      if (sVar2 == sVar1) {
        return 0x10;
      }
LAB_001eae6e:
      memcpy(ipout + __n + sVar2,(void *)((int)local_34 + sVar2),sVar1 - sVar2);
      return 0x10;
    }
  }
LAB_001eaecc:
  *(uint *)ipout = local_34[0];
  *(uint *)(ipout + 4) = local_34[1];
  *(uint *)(ipout + 8) = local_34[2];
  *(uint *)(ipout + 0xc) = local_34[3];
  return 0x10;
}
