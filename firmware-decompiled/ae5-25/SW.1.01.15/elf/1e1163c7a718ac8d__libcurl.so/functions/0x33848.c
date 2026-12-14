// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、strlen，使用字符串 "(){ %*]"，并访问全局量 LAB_00033880，根据条件分支处理。
// 名称：FUN_00033848
// 地址：0x33848
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

char * FUN_00033848(char *param_1,int param_2)

{
  size_t sVar1;
  char *pcVar2;
  bool bVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  char local_28 [12];

  builtin_strncpy(local_28,"(){ %*]",8);
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  cVar6 = *param_1;
  if (cVar6 != '\0') {
    bVar3 = false;
    iVar8 = 0;
    iVar7 = 0;
    pcVar5 = param_1;
LAB_00033880:
    do {
      if (cVar6 == '\\') {
        iVar7 = iVar7 + 1;
      }
      else if (cVar6 == '\"') {
        iVar8 = iVar8 + 1;
      }
      else if ((param_2 == 0) && (!bVar3)) {
        pcVar2 = local_28;
        if (cVar6 != '(') {
          do {
            pcVar2 = pcVar2 + 1;
            if (*pcVar2 == '\0') goto LAB_0003387a;
          } while (cVar6 != *pcVar2);
        }
        pcVar5 = pcVar5 + 1;
        cVar6 = *pcVar5;
        bVar3 = true;
        if (cVar6 == '\0') break;
        goto LAB_00033880;
      }
LAB_0003387a:
      pcVar5 = pcVar5 + 1;
      cVar6 = *pcVar5;
    } while (cVar6 != '\0');
    if (iVar7 != 0 || iVar8 != 0) {
      bVar3 = true;
    }
    if (bVar3) {
      sVar1 = strlen(param_1);
      iVar7 = iVar7 + iVar8 + sVar1;
      if (param_2 == 0) {
        pcVar2 = (char *)(*DAT_00075870)(iVar7 + 3);
        if (pcVar2 == (char *)0x0) {
          return (char *)0x0;
        }
        *pcVar2 = '\"';
        pcVar2[iVar7 + 1] = '\"';
        pcVar5 = pcVar2 + 1;
        iVar7 = iVar7 + 2;
      }
      else {
        pcVar2 = (char *)(*DAT_00075870)(iVar7 + 1);
        pcVar5 = pcVar2;
        if (pcVar2 == (char *)0x0) {
          return (char *)0x0;
        }
      }
      cVar6 = *param_1;
      while (cVar6 != '\0') {
        pcVar4 = pcVar5;
        if (cVar6 == '\"' || cVar6 == '\\') {
          pcVar4 = pcVar5 + 1;
          *pcVar5 = '\\';
        }
        pcVar5 = pcVar4 + 1;
        *pcVar4 = *param_1;
        param_1 = param_1 + 1;
        cVar6 = *param_1;
      }
      pcVar2[iVar7] = '\0';
      return pcVar2;
    }
  }
  pcVar5 = (char *)(*DAT_0007587c)(param_1);
  return pcVar5;
}
