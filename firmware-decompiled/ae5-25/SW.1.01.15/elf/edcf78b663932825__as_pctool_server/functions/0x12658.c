// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtol、strtod、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_00016b58，根据条件分支处理。
// 名称：FUN_00012658
// 地址：0x12658
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00012658(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;

  if (param_3 == 2) {
    uVar1 = strtol((char *)*param_2,(char **)0x0,10);
    if (uVar1 < 6) {
      uVar4 = *(undefined4 *)(&DAT_00016b58 + uVar1 * 4);
      dVar5 = strtod((char *)param_2[1],(char **)0x0);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x14);
      iVar3 = (**(code **)(*piVar2 + 0x5c))((float)dVar5,piVar2,uVar4);
      if (iVar3 == 0) {
        *param_4 = 0x5d6b6f5b;
        *(undefined1 *)(param_4 + 1) = 0;
        return 5;
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x26a,
                 "setSpeakerDelay failed\n");
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x264,"bad argc number\n");
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x24c,"bad argc number\n");
  }
  *param_4 = 0x6961665b;
  *(undefined2 *)(param_4 + 1) = 0x5d6c;
  *(undefined1 *)((int)param_4 + 6) = 0;
  return 7;
}
