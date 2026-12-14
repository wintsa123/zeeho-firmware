// 功能：实现 PEM_dek_info：处理相关业务逻辑；调用 BUF_strlcat、strlen，使用字符串 "DEK-Info:"，根据条件分支处理，包含循环遍历。
// 名称：PEM_dek_info
// 地址：0x1e1f28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void PEM_dek_info(char *buf,char *type,int len,char *str)

{
  size_t sVar1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  size_t sVar5;

  BUF_strlcat(buf,"DEK-Info: ",0x400);
  BUF_strlcat(buf,type,0x400);
  BUF_strlcat(buf,",",0x400);
  sVar1 = strlen(buf);
  sVar5 = sVar1 + len * 2;
  if ((int)sVar5 < 0x400) {
    if (0 < len) {
      pbVar4 = (byte *)(str + -1);
      pbVar3 = pbVar4 + len;
      pcVar2 = buf + sVar1 + 1;
      do {
        pbVar4 = pbVar4 + 1;
        pcVar2[-1] = "0123456789ABCDEF"[*pbVar4 >> 4];
        *pcVar2 = "0123456789ABCDEF"[*pbVar4 & 0xf];
        pcVar2 = pcVar2 + 2;
        sVar1 = sVar5;
      } while (pbVar3 != pbVar4);
    }
    buf[sVar1] = '\n';
    buf[sVar1 + 1] = '\0';
  }
  return;
}
