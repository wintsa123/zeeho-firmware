// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy，使用字符串 "&lt;"，并访问全局量 LAB_0005048a，根据条件分支处理。
// 名称：FUN_00050388
// 地址：0x50388
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00050388(char *param_1,int *param_2,char *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;

  iVar8 = *param_4;
  pcVar7 = param_1 + *param_2;
  if (param_1 < pcVar7 && param_3 < param_3 + iVar8) {
    pcVar3 = param_3;
    pcVar5 = param_1;
    do {
      pcVar4 = pcVar3 + 1;
      cVar1 = *pcVar3;
      if (cVar1 == '<') {
        if ((int)pcVar7 - (int)pcVar5 < 4) {
LAB_0005048a:
          iVar2 = (int)pcVar3 - (int)param_3;
          iVar8 = (int)pcVar5 - (int)param_1;
          goto LAB_0005047a;
        }
        builtin_strncpy(pcVar5,"&lt;",4);
        pcVar6 = pcVar5 + 4;
      }
      else if (cVar1 == '>') {
        if ((int)pcVar7 - (int)pcVar5 < 4) goto LAB_0005048a;
        builtin_strncpy(pcVar5,"&gt;",4);
        pcVar6 = pcVar5 + 4;
      }
      else if (cVar1 == '&') {
        if ((int)pcVar7 - (int)pcVar5 < 5) goto LAB_0005048a;
        builtin_strncpy(pcVar5,"&amp;",5);
        pcVar6 = pcVar5 + 5;
      }
      else if (cVar1 == '\r') {
        if ((int)pcVar7 - (int)pcVar5 < 5) goto LAB_0005048a;
        builtin_strncpy(pcVar5,"&#13;",5);
        pcVar6 = pcVar5 + 5;
      }
      else {
        pcVar6 = pcVar5 + 1;
        *pcVar5 = cVar1;
      }
      pcVar3 = pcVar4;
      pcVar5 = pcVar6;
    } while (pcVar6 < pcVar7 && pcVar4 < param_3 + iVar8);
    iVar2 = (int)pcVar4 - (int)param_3;
    iVar8 = (int)pcVar6 - (int)param_1;
  }
  else {
    iVar2 = 0;
    iVar8 = iVar2;
  }
LAB_0005047a:
  *param_2 = iVar8;
  *param_4 = iVar2;
  return 0;
}
