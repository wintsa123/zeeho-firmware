// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strspn、inet_pton、inet_ntop、strlen、memcpy，使用字符串 "0123456789abcdefABCDEF:."，并访问全局量 LAB_0004ea4e，根据条件分支处理。
// 名称：FUN_0004e9b0
// 地址：0x4e9b0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e9b0(int *param_1,int param_2,uint param_3)

{
  size_t sVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char *__s;
  char *pcVar7;
  int iVar8;
  undefined1 auStack_68 [15];
  char cStack_59;
  char local_58 [52];

  if (3 < param_3) {
    __s = (char *)(param_2 + 1);
    sVar1 = strspn(__s,"0123456789abcdefABCDEF:.");
    if (param_3 - 2 == sVar1) {
LAB_0004ea4e:
      pcVar7 = __s + sVar1;
      *pcVar7 = '\0';
      iVar8 = inet_pton(10,__s,auStack_68);
      if (iVar8 == 1) {
        pcVar2 = inet_ntop(10,auStack_68,local_58,0x2e);
        if ((pcVar2 != (char *)0x0) && (sVar3 = strlen(local_58), sVar3 < sVar1)) {
          pcVar7 = __s + sVar3;
          memcpy(__s,local_58,sVar3 + 1);
          pcVar7[1] = '\0';
        }
        *pcVar7 = ']';
        return 0;
      }
    }
    else if (__s[sVar1] == '%') {
      iVar8 = sVar1 + 1;
      pcVar7 = __s + iVar8;
      if ((__s[iVar8] == '2') && (pcVar7[1] == '5')) {
        cVar6 = pcVar7[2];
        if (cVar6 == ']' || cVar6 == '\0') {
          cVar6 = '2';
        }
        else {
          pcVar7 = pcVar7 + 2;
        }
      }
      else {
        cVar6 = __s[iVar8];
        if (cVar6 == '\0' || cVar6 == ']') {
          return 0x16;
        }
      }
      pcVar2 = &cStack_59;
      iVar4 = 0;
      do {
        pcVar2 = pcVar2 + 1;
        *pcVar2 = cVar6;
        iVar5 = iVar4 + 1;
        pcVar7 = pcVar7 + 1;
        cVar6 = *pcVar7;
        if (cVar6 == '\0' || cVar6 == ']') {
          if (cVar6 != ']') {
            return 0x16;
          }
          local_58[iVar4 + 1] = '\0';
          iVar4 = (*DAT_0007587c)(local_58);
          *param_1 = iVar4;
          if (iVar4 == 0) {
            return 7;
          }
          __s[sVar1] = ']';
          __s[iVar8] = '\0';
          goto LAB_0004ea4e;
        }
        iVar4 = iVar5;
      } while (iVar5 != 0xf);
    }
  }
  return 0x16;
}
