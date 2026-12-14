// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_isspace、strchr，操作全局量 LAB_000a4444、LAB_000a4424，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a4360
// 地址：0xa4360
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000a4360(char *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  char *local_30;
  int aiStack_2c [2];

  do {
    cVar3 = *param_1;
    local_30 = (char *)0x0;
    aiStack_2c[0] = 0;
    while( true ) {
      if (cVar3 == '\0') {
        return;
      }
      iVar1 = av_isspace(cVar3);
      if (iVar1 == 0 && cVar3 != ',') break;
      param_1 = param_1 + 1;
      cVar3 = *param_1;
    }
    pcVar2 = strchr(param_1,0x3d);
    if (pcVar2 == (char *)0x0) {
      return;
    }
    (*param_2)(param_3,param_1,(int)(pcVar2 + 1) - (int)param_1,&local_30,aiStack_2c);
    cVar3 = pcVar2[1];
    pcVar4 = local_30 + aiStack_2c[0] + -1;
    param_1 = pcVar2 + 1;
    pcVar5 = local_30;
    if (cVar3 == '\"') {
      cVar3 = pcVar2[2];
      param_1 = pcVar2 + 2;
      if (cVar3 != '\0' && cVar3 != '\"') {
        do {
          while (cVar3 != '\\') {
            param_1 = param_1 + 1;
            if (!(local_30 == (char *)0x0 || pcVar4 <= local_30)) goto LAB_000a4444;
LAB_000a4424:
            cVar3 = *param_1;
            if (!(cVar3 != '\0' && cVar3 != '\"')) goto LAB_000a4456;
          }
          cVar3 = param_1[1];
          if (cVar3 == '\0') goto LAB_000a43fe;
          param_1 = param_1 + 2;
          if (!(local_30 != (char *)0x0 && local_30 < pcVar4)) goto LAB_000a4424;
LAB_000a4444:
          pcVar2 = local_30 + 1;
          *local_30 = cVar3;
          cVar3 = *param_1;
          local_30 = pcVar2;
        } while (!(cVar3 == '\0' || cVar3 == '\"'));
      }
LAB_000a4456:
      if (cVar3 == '\"') {
        param_1 = param_1 + 1;
      }
    }
    else {
      while( true ) {
        if (cVar3 == '\0') break;
        while( true ) {
          iVar1 = av_isspace(cVar3);
          if (iVar1 != 0 || cVar3 == ',') goto LAB_000a43fc;
          if (pcVar5 == (char *)0x0 || pcVar4 <= pcVar5) break;
          local_30 = pcVar5 + 1;
          *pcVar5 = cVar3;
          param_1 = param_1 + 1;
          cVar3 = *param_1;
          pcVar5 = local_30;
          if (cVar3 == '\0') goto LAB_000a43fe;
        }
        cVar3 = param_1[1];
        param_1 = param_1 + 1;
      }
LAB_000a43fc:
      local_30 = pcVar5;
    }
LAB_000a43fe:
    if (local_30 != (char *)0x0) {
      *local_30 = '\0';
    }
  } while( true );
}
