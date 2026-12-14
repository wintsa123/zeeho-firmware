// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007fa6c、builtin_strncpy，使用字符串 "allocating buffer"，并访问全局量 LAB_0007fb5e，根据条件分支处理。
// 名称：FUN_0007faa8
// 地址：0x7faa8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * FUN_0007faa8(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;

  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = (char *)(*xmlMallocAtomic)(1000);
    if (pcVar2 == (char *)0x0) {
      FUN_0007fa6c("allocating buffer");
    }
    else {
      cVar1 = *param_1;
      pcVar3 = pcVar2;
      if (cVar1 != '\0') {
        iVar5 = 1000;
        do {
          if (cVar1 == '<') {
            if (param_2 != 3 && param_2 != 0) goto LAB_0007fb5e;
            *pcVar3 = '&';
            cVar1 = 'l';
LAB_0007fb7e:
            pcVar3[1] = cVar1;
            pcVar4 = pcVar3 + 4;
            pcVar3[2] = 't';
            pcVar3[3] = ';';
LAB_0007fb1a:
            cVar1 = param_1[1];
            pcVar3 = pcVar4;
          }
          else {
            if (cVar1 == '>') {
              if (param_2 != 3) goto LAB_0007fb5e;
              cVar1 = 'g';
              *pcVar3 = '&';
              goto LAB_0007fb7e;
            }
            if (cVar1 == '&') {
              if (param_2 != 3 && param_2 != 0) goto LAB_0007fb5e;
              builtin_strncpy(pcVar3,"&amp;",5);
              pcVar4 = pcVar3 + 5;
              goto LAB_0007fb1a;
            }
            if (cVar1 == '\"') {
              if (param_2 == 0) {
                builtin_strncpy(pcVar3,"&quot;",6);
                pcVar4 = pcVar3 + 6;
                goto LAB_0007fb1a;
              }
            }
            else if (cVar1 == '\t') {
              if (param_2 == 0) {
                cVar1 = '9';
                *pcVar3 = '&';
                goto LAB_0007fb08;
              }
            }
            else if (cVar1 == '\n') {
              if (param_2 == 0) {
                cVar1 = 'A';
                *pcVar3 = '&';
LAB_0007fb08:
                pcVar3[1] = '#';
                pcVar3[2] = 'x';
                pcVar4 = pcVar3 + 5;
                pcVar3[3] = cVar1;
                pcVar3[4] = ';';
                goto LAB_0007fb1a;
              }
            }
            else if (cVar1 == '\r') {
              cVar1 = 'D';
              *pcVar3 = '&';
              goto LAB_0007fb08;
            }
LAB_0007fb5e:
            *pcVar3 = cVar1;
            cVar1 = param_1[1];
            pcVar3 = pcVar3 + 1;
          }
          if (cVar1 == '\0') break;
          iVar6 = (int)pcVar3 - (int)pcVar2;
          if (iVar5 + -9 <= iVar6) {
            iVar5 = iVar5 << 1;
            pcVar2 = (char *)(*xmlRealloc)(pcVar2,iVar5);
            if (pcVar2 == (char *)0x0) {
              FUN_0007fa6c("growing buffer");
              return (char *)0x0;
            }
            pcVar3 = pcVar2 + iVar6;
          }
          param_1 = param_1 + 1;
          cVar1 = *param_1;
        } while( true );
      }
      *pcVar3 = '\0';
    }
  }
  return pcVar2;
}
