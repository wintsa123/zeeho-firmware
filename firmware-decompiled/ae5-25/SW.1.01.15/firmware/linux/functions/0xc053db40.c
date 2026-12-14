// 功能：把二进制数据编码为小写十六进制字符串（每字节两个字符），返回指向结果结尾的指针。
// 名称：bin2hex
// 地址：0xc053db40
// 组件：Linux
// 反编译器：Ghidra 12.2

char * bin2hex(char *param_1,byte *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  byte *pbVar4;
  byte *pbVar3;

  if (param_3 == 0) {
    return param_1;
  }
  pbVar4 = param_2;
  pcVar2 = param_1;
  do {
    pbVar3 = pbVar4 + 1;
    cVar1 = "0123456789abcdef"[*pbVar4 >> 4];
    pcVar2[1] = "0123456789abcdef"[*pbVar4 & 0xf];
    *pcVar2 = cVar1;
    pbVar4 = pbVar3;
    pcVar2 = pcVar2 + 2;
  } while (param_2 + param_3 != pbVar3);
  return param_1 + param_3 * 2;
}
