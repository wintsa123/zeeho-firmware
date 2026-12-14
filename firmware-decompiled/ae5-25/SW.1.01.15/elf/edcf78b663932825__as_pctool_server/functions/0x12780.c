// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtol、audioPrint、band、strcmp、strtod，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_00016b58，根据条件分支处理。
// 名称：FUN_00012780
// 地址：0x12780
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00012780(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  code *pcVar5;
  undefined4 uVar6;
  char *__s1;
  double dVar7;
  undefined4 local_64;
  undefined2 auStack_60 [8];
  float afStack_50 [8];
  undefined2 auStack_30 [8];

  if (param_3 == 4) {
    uVar1 = strtol((char *)param_2[3],(char **)0x0,10);
    if (uVar1 < 6) {
      uVar6 = *(undefined4 *)(&DAT_00016b58 + uVar1 * 4);
      uVar1 = strtol((char *)param_2[1],(char **)0x0,10);
      if (7 < uVar1) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x295,
                   "not support band(%d)\n",uVar1);
LAB_0001287c:
        *param_4 = 0x5d6b6f5b;
        *(undefined1 *)(param_4 + 1) = 0;
        return 5;
      }
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x14);
      pcVar5 = *(code **)(*piVar2 + 0x20);
      local_64 = uVar6;
      if (pcVar5 != (code *)&LAB_00014940_1) {
        iVar3 = (*pcVar5)(piVar2,&local_64);
        if (iVar3 == 0) {
          __s1 = (char *)*param_2;
          iVar3 = strcmp(__s1,"gain");
          if (iVar3 == 0) {
            dVar7 = strtod((char *)param_2[2],(char **)0x0);
            afStack_50[uVar1] = (float)dVar7;
          }
          else if (((*__s1 == 'c') && (__s1[1] == 'f')) && (__s1[2] == '\0')) {
            lVar4 = strtol((char *)param_2[2],(char **)0x0,10);
            auStack_60[uVar1] = (short)lVar4;
          }
          else {
            if ((*__s1 != 'q') || (__s1[1] != '\0')) {
              audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x2ac,
                         "not support function(%s)\n",__s1);
              goto LAB_000127b4;
            }
            lVar4 = strtol((char *)param_2[2],(char **)0x0,10);
            auStack_30[uVar1] = (short)lVar4;
          }
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x14);
          pcVar5 = *(code **)(*piVar2 + 0x1c);
          if ((pcVar5 == (code *)&LAB_00014934_1) ||
             (iVar3 = (*pcVar5)(piVar2,&local_64), iVar3 != 0)) {
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x2b2,
                       "setEqualizer failed\n");
            goto LAB_000127b4;
          }
          goto LAB_0001287c;
        }
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x29b,
                 "getEqualizer failed\n");
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x28f,"bad argc number\n");
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x277,"bad argc number\n");
  }
LAB_000127b4:
  *param_4 = 0x6961665b;
  *(undefined2 *)(param_4 + 1) = 0x5d6c;
  *(undefined1 *)((int)param_4 + 6) = 0;
  return 7;
}
