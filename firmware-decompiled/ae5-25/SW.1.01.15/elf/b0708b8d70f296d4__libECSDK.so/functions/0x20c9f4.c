// 功能：实现 BIO_dump_indent_cb：输出日志或调试信息；调用 memset、__aeabi_idiv、BUF_strlcpy、BIO_snprintf、BUF_strlcat，使用字符串 "%04x -"，并访问全局量 LAB_0020cae2，根据条件分支处理。
// 名称：BIO_dump_indent_cb
// 地址：0x20c9f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_dump_indent_cb(cb *cb,void *u,char *s,int len,int indent)

{
  int iVar1;
  byte param3;
  uint uVar2;
  byte *pbVar4;
  byte *pbVar3;
  int iVar5;
  size_t sVar6;
  uint param3_00;
  uchar param4;
  int local_214;
  int local_210;
  int local_20c;
  int local_200;
  char acStack_1e4 [20];
  char local_1d0 [132];
  char acStack_14c [296];

  if (indent < 1) {
    sVar6 = 0;
    local_214 = 0x10;
  }
  else {
    sVar6 = indent;
    if (0x7f < indent) {
      sVar6 = 0x80;
    }
    memset(local_1d0,0x20,sVar6);
    if (indent < 7) {
      iVar1 = sVar6 - indent;
    }
    else {
      iVar1 = sVar6 - 6;
    }
    iVar5 = iVar1 + 3;
    if (iVar1 + 3 < 0) {
      iVar5 = iVar1 + 6;
    }
    local_214 = 0x10 - (iVar5 >> 2);
  }
  local_1d0[sVar6] = '\0';
  local_200 = __aeabi_idiv(len,local_214);
  if (local_214 * local_200 < len) {
    local_200 = local_200 + 1;
  }
  if (local_200 < 1) {
    return 0;
  }
  param3_00 = 0;
  local_20c = 0;
  local_210 = 0;
  do {
    BUF_strlcpy(acStack_14c,local_1d0,0x121);
    BIO_snprintf(acStack_1e4,0x14,"%04x - ",param3_00);
    BUF_strlcat(acStack_14c,acStack_1e4,0x121);
    if (local_214 < 1) {
      BUF_strlcat(acStack_14c,"  ",0x121);
    }
    else {
      uVar2 = param3_00;
      do {
        while (len <= (int)uVar2) {
          uVar2 = uVar2 + 1;
          BUF_strlcat(acStack_14c,"   ",0x121);
          if (local_214 + param3_00 == uVar2) goto LAB_0020cae2;
        }
        pbVar4 = (byte *)(s + uVar2);
        if (uVar2 - param3_00 == 7) {
          param4 = '-';
        }
        else {
          param4 = ' ';
        }
        uVar2 = uVar2 + 1;
        BIO_snprintf(acStack_1e4,0x14,"%02x%c",(uint)*pbVar4,param4);
        BUF_strlcat(acStack_14c,acStack_1e4,0x121);
      } while (local_214 + param3_00 != uVar2);
LAB_0020cae2:
      BUF_strlcat(acStack_14c,"  ",0x121);
      if ((int)param3_00 < len) {
        pbVar4 = (byte *)(s + param3_00);
        do {
          pbVar3 = pbVar4 + 1;
          param3 = *pbVar4;
          if (0x5e < param3 - 0x20) {
            param3 = 0x2e;
          }
          BIO_snprintf(acStack_1e4,0x14,"%c",param3);
          BUF_strlcat(acStack_14c,acStack_1e4,0x121);
        } while (((byte *)(s + param3_00 + local_214) != pbVar3) &&
                (pbVar4 = pbVar3, (byte *)(s + len) != pbVar3));
      }
    }
    param3_00 = local_214 + param3_00;
    local_20c = local_20c + 1;
    BUF_strlcat(acStack_14c,"\n",0x121);
    sVar6 = strlen(acStack_14c);
    iVar1 = (*cb)(acStack_14c,sVar6,u);
    local_210 = local_210 + iVar1;
    if (local_200 == local_20c) {
      return local_210;
    }
  } while( true );
}
