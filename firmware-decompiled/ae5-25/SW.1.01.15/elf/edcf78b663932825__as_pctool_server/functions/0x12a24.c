// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、audioPrint、strtol、strtod、band，使用字符串 "channel"，并访问全局量 LAB_00012a94，根据条件分支处理。
// 名称：FUN_00012a24
// 地址：0x12a24
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00012a24(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  long *plVar6;
  double dVar7;
  long local_254;
  long local_250;
  long local_24c;
  float local_248 [2];
  long local_240 [136];

  iVar1 = strcmp((char *)*param_2,"channel");
  if (iVar1 == 0) {
    if (param_3 != 0x8e) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x2c5,"bad argc number\n");
      goto LAB_00012a94;
    }
    uVar3 = strtol((char *)param_2[1],(char **)0x0,10);
    if (5 < uVar3) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x2dd,"bad argc number\n");
      goto LAB_00012a94;
    }
    plVar6 = &local_254;
    local_254 = *(long *)(&DAT_00016b58 + uVar3 * 4);
    do {
      lVar4 = strtol((char *)param_2[2],(char **)0x0,10);
      pcVar5 = (char *)param_2[3];
      plVar6[1] = lVar4;
      lVar4 = strtol(pcVar5,(char **)0x0,10);
      pcVar5 = (char *)param_2[4];
      *(short *)(plVar6 + 2) = (short)lVar4;
      dVar7 = strtod(pcVar5,(char **)0x0);
      pcVar5 = (char *)param_2[5];
      plVar6[3] = (long)(float)dVar7;
      dVar7 = strtod(pcVar5,(char **)0x0);
      pcVar5 = (char *)param_2[6];
      plVar6[4] = (long)(float)dVar7;
      lVar4 = strtol(pcVar5,(char **)0x0,10);
      pcVar5 = (char *)param_2[7];
      plVar6[5] = lVar4;
      lVar4 = strtol(pcVar5,(char **)0x0,10);
      pcVar5 = (char *)param_2[8];
      plVar6[6] = lVar4;
      lVar4 = strtol(pcVar5,(char **)0x0,10);
      plVar6 = plVar6 + 7;
      *plVar6 = lVar4;
      param_2 = param_2 + 7;
    } while (local_240 + 0x87 != plVar6);
  }
  else {
    if (param_3 != 4) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x2f0,"bad argc number\n");
      goto LAB_00012a94;
    }
    uVar3 = strtol((char *)param_2[3],(char **)0x0,10);
    if (5 < uVar3) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x308,"bad argc number\n");
      goto LAB_00012a94;
    }
    lVar4 = *(long *)(&DAT_00016b58 + uVar3 * 4);
    uVar3 = strtol((char *)param_2[1],(char **)0x0,10);
    if (0x13 < uVar3) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x30e,
                 "not support band(%d)\n",uVar3);
      goto LAB_00012a94;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x14);
    local_254 = lVar4;
    iVar1 = (**(code **)(*piVar2 + 0x80))(piVar2,&local_254);
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x314,
                 "getEqualizer failed\n");
      goto LAB_00012a94;
    }
    pcVar5 = (char *)*param_2;
    iVar1 = strcmp(pcVar5,"gain");
    if (iVar1 == 0) {
      dVar7 = strtod((char *)param_2[2],(char **)0x0);
      local_248[uVar3 * 7] = (float)dVar7;
    }
    else if (((*pcVar5 == 'c') && (pcVar5[1] == 'f')) && (pcVar5[2] == '\0')) {
      lVar4 = strtol((char *)param_2[2],(char **)0x0,10);
      *(short *)(&local_24c + uVar3 * 7) = (short)lVar4;
    }
    else if ((*pcVar5 == 'q') && (pcVar5[1] == '\0')) {
      dVar7 = strtod((char *)param_2[2],(char **)0x0);
      local_248[uVar3 * 7 + 1] = (float)dVar7;
    }
    else {
      iVar1 = strcmp(pcVar5,"type");
      if (iVar1 == 0) {
        lVar4 = strtol((char *)param_2[2],(char **)0x0,10);
        (&local_24c)[uVar3 * 7 + -1] = lVar4;
      }
      else {
        iVar1 = strcmp(pcVar5,"method");
        if (iVar1 == 0) {
          lVar4 = strtol((char *)param_2[2],(char **)0x0,10);
          local_240[uVar3 * 7] = lVar4;
        }
        else {
          iVar1 = strcmp(pcVar5,"slope");
          if (iVar1 == 0) {
            lVar4 = strtol((char *)param_2[2],(char **)0x0,10);
            local_240[uVar3 * 7 + 1] = lVar4;
          }
          else {
            iVar1 = strcmp(pcVar5,"phase");
            if (iVar1 != 0) {
              audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x335,
                         "not support function(%s)\n",pcVar5);
              goto LAB_00012a94;
            }
            lVar4 = strtol((char *)param_2[2],(char **)0x0,10);
            local_240[uVar3 * 7 + 2] = lVar4;
          }
        }
      }
    }
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x14);
  iVar1 = (**(code **)(*piVar2 + 0x7c))(piVar2,&local_254);
  if (iVar1 == 0) {
    *param_4 = 0x5d6b6f5b;
    *(undefined1 *)(param_4 + 1) = 0;
    return 5;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x33b,"setEqualizer failed\n");
LAB_00012a94:
  *param_4 = 0x6961665b;
  *(undefined2 *)(param_4 + 1) = 0x5d6c;
  *(undefined1 *)((int)param_4 + 6) = 0;
  return 7;
}
