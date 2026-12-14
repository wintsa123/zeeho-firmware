// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006df28、builtin_strncpy，使用字符串 "growing buffer"，并访问全局量 LAB_0006df9a，根据条件分支处理。
// 名称：FUN_0006df64
// 地址：0x6df64
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * FUN_0006df64(int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;

  if (param_1 != 0) {
    pcVar1 = (char *)(*xmlMallocAtomic)(1000);
    if (pcVar1 != (char *)0x0) {
      pcVar7 = (char *)(param_1 + -1);
      iVar3 = 1000;
      pcVar2 = pcVar1;
LAB_0006df9a:
      pcVar7 = pcVar7 + 1;
      if (*pcVar7 == '\0') {
        *pcVar1 = '\0';
        return pcVar2;
      }
      iVar5 = (int)pcVar1 - (int)pcVar2;
      pcVar6 = pcVar1;
      if (iVar3 + -9 <= iVar5) {
        iVar3 = iVar3 << 1;
        pcVar2 = (char *)(*xmlRealloc)(pcVar2);
        if (pcVar2 == (char *)0x0) {
          FUN_0006df28("growing buffer");
          return (char *)0x0;
        }
        pcVar6 = pcVar2 + iVar5;
      }
      cVar4 = *pcVar7;
      if (cVar4 == '<') {
        if ((param_2 == 0) || (param_2 == 3)) {
          cVar4 = 'l';
          *pcVar6 = '&';
LAB_0006dff8:
          pcVar6[1] = cVar4;
          pcVar1 = pcVar6 + 4;
          pcVar6[2] = 't';
          pcVar6[3] = ';';
          goto LAB_0006df9a;
        }
      }
      else {
        if (cVar4 == '>') {
          if (param_2 == 3) {
            cVar4 = 'g';
            *pcVar6 = '&';
            goto LAB_0006dff8;
          }
          goto LAB_0006e09c;
        }
        if (cVar4 == '&') {
          if ((param_2 == 0) || (param_2 == 3)) {
            pcVar6[1] = 'a';
            pcVar6[2] = 'm';
            cVar4 = 'p';
            *pcVar6 = '&';
            goto LAB_0006e02e;
          }
          goto LAB_0006e09c;
        }
        if (cVar4 == '\"') {
          if (param_2 != 0) goto LAB_0006e09c;
          builtin_strncpy(pcVar6,"&quot;",6);
          pcVar1 = pcVar6 + 6;
          goto LAB_0006df9a;
        }
        if (cVar4 == '\t') {
          if (param_2 == 0) {
            cVar4 = '9';
            *pcVar6 = '&';
            pcVar6[1] = '#';
            pcVar6[2] = 'x';
            goto LAB_0006e02e;
          }
        }
        else {
          if (cVar4 == '\n') {
            if (param_2 != 0) goto LAB_0006e09c;
            cVar4 = 'A';
            *pcVar6 = '&';
            pcVar6[1] = '#';
            pcVar6[2] = 'x';
LAB_0006e02e:
            pcVar6[3] = cVar4;
            pcVar1 = pcVar6 + 5;
            pcVar6[4] = ';';
            goto LAB_0006df9a;
          }
          if (cVar4 == '\r') {
            cVar4 = 'D';
            *pcVar6 = '&';
            pcVar6[1] = '#';
            pcVar6[2] = 'x';
            goto LAB_0006e02e;
          }
        }
      }
LAB_0006e09c:
      pcVar1 = pcVar6 + 1;
      *pcVar6 = cVar4;
      goto LAB_0006df9a;
    }
    FUN_0006df28("allocating buffer");
  }
  return (char *)0x0;
}
