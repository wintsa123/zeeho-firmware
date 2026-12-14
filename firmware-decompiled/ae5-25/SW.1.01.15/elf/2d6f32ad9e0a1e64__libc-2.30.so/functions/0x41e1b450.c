// 功能：实现 inet_nsap_ntoa：处理相关业务逻辑；操作全局量 DAT_41e63b08、LAB_41e1b4ac，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：inet_nsap_ntoa
// 地址：0x41e1b450
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * inet_nsap_ntoa(int __len,uchar *__cp,char *__buf)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;

  iVar6 = __len;
  if (__buf == (char *)0x0) {
    if (0xfe < __len) {
      iVar6 = 0xff;
    }
    __buf = &DAT_41e63b08;
  }
  else if (0xfe < __len) {
    iVar6 = 0xff;
  }
  if (__len < 1) {
    *__buf = '\0';
    return __buf;
  }
  pbVar5 = __cp + -1;
  iVar3 = 1;
  pcVar4 = __buf;
  do {
    pbVar5 = pbVar5 + 1;
    if (*pbVar5 < 0xa0) {
      cVar2 = '0';
    }
    else {
      cVar2 = '7';
    }
    pcVar1 = pcVar4 + 2;
    *pcVar4 = cVar2 + (*pbVar5 >> 4);
    if ((*pbVar5 & 0xf) < 10) {
      cVar2 = '0';
    }
    else {
      cVar2 = '7';
    }
    pcVar4[1] = (*pbVar5 & 0xf) + cVar2;
    if (iVar3 << 0x1f < 0) {
      if (iVar6 <= iVar3) {
LAB_41e1b4ac:
        *pcVar1 = '\0';
        return __buf;
      }
      pcVar1 = pcVar4 + 3;
      pcVar4[2] = '.';
    }
    else if (iVar6 <= iVar3) goto LAB_41e1b4ac;
    iVar3 = iVar3 + 1;
    pcVar4 = pcVar1;
  } while( true );
}
