// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、fputs，使用字符串 "0123456789ABCDEF"，并访问全局量 DAT_00076f7c，根据条件分支处理。
// 名称：FUN_00052070
// 地址：0x52070
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00052070(char *param_1,int param_2,int param_3,byte *param_4)

{
  char cVar1;
  byte bVar2;
  FILE *__stream;
  size_t __n;
  char *__s;
  byte *pbVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  undefined1 auStack_ec [65];
  undefined1 auStack_ab [135];

  __stream = DAT_00076f7c;
  if (DAT_00076f7c != (FILE *)0x0) {
    __n = strlen(param_1);
    pbVar6 = param_4 + -1;
    bVar9 = (byte *)0x2e < pbVar6;
    bVar8 = pbVar6 == (byte *)0x2f;
    if (pbVar6 < (byte *)0x30) {
      bVar9 = 0x1e < __n;
      bVar8 = __n == 0x1f;
    }
    if (!bVar9 || bVar8) {
      pbVar5 = (byte *)(param_2 + -1);
      __s = memcpy(auStack_ec,param_1,__n);
      auStack_ec[__n] = 0x20;
      pcVar4 = __s + __n;
      do {
        pbVar5 = pbVar5 + 1;
        cVar1 = "0123456789ABCDEF"[*pbVar5 & 0xf];
        pcVar4[1] = "0123456789ABCDEF"[*pbVar5 >> 4];
        pcVar4 = pcVar4 + 2;
        *pcVar4 = cVar1;
      } while (pbVar5 != (byte *)(param_2 + 0x1f));
      auStack_ab[__n] = 0x20;
      pbVar5 = (byte *)(param_3 + -1);
      pcVar4 = __s + __n;
      do {
        bVar2 = pbVar5[1];
        pbVar3 = pbVar5 + (2 - param_3);
        cVar1 = "0123456789ABCDEF"[bVar2 >> 4];
        pcVar4[0x43] = "0123456789ABCDEF"[bVar2 & 0xf];
        pcVar4[0x42] = cVar1;
        pbVar5 = pbVar5 + 1;
        pcVar4 = pcVar4 + 2;
      } while (pbVar3 < param_4);
      iVar7 = (int)pbVar6 * 2;
      if (param_4 == (byte *)0x0) {
        iVar7 = 0;
      }
      iVar7 = iVar7 + __n + 0x1a;
      auStack_ab[iVar7 + -0x17] = 10;
      auStack_ab[iVar7 + -0x16] = 0;
      fputs(__s,__stream);
      return 1;
    }
  }
  return 0;
}
