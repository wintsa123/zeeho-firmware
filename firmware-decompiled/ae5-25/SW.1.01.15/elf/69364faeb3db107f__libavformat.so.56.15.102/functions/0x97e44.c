// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、av_isspace、av_strncasecmp，操作全局量 LAB_00097e80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097e44
// 地址：0x97e44
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

char * FUN_00097e44(char *param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  char cVar4;

  sVar2 = strlen(param_2);
  cVar4 = *param_1;
  bVar1 = false;
  while( true ) {
    if (cVar4 == '\0') {
      return (char *)0x0;
    }
    do {
      if ((!bVar1) && (iVar3 = av_isspace(cVar4), iVar3 != 0)) goto LAB_00097e80;
      if (cVar4 == '\"') {
        bVar1 = (bool)(bVar1 ^ 1);
      }
      param_1 = param_1 + 1;
      cVar4 = *param_1;
    } while (cVar4 != '\0');
    iVar3 = av_isspace(0);
    while (iVar3 != 0) {
      param_1 = param_1 + 1;
      cVar4 = *param_1;
LAB_00097e80:
      iVar3 = av_isspace(cVar4);
    }
    iVar3 = av_strncasecmp(param_1,param_2,sVar2);
    if ((iVar3 == 0) && (param_1[sVar2] == '=')) break;
    cVar4 = *param_1;
  }
  iVar3 = sVar2 + 1;
  if (param_1[iVar3] == '\"') {
    iVar3 = sVar2 + 2;
  }
  return param_1 + iVar3;
}
