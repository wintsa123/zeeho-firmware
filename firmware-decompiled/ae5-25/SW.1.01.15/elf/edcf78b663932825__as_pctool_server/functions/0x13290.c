// 功能：功能未能确认；可见对 strtol、audioPrint 的调用。
// 名称：FUN_00013290
// 地址：0x13290
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00013290(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  long lVar1;
  int *piVar2;
  int iVar3;

  if (param_3 == 1) {
    lVar1 = strtol((char *)*param_2,(char **)0x0,10);
    if (lVar1 == 0) {
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar3 = (**(code **)(*piVar2 + 0x50))(piVar2,0xf);
      if (iVar3 == 0) {
LAB_000132f0:
        *param_4 = 0x5d6b6f5b;
        *(undefined1 *)(param_4 + 1) = 0;
        return 5;
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x3b7,
                 "setSpeakerOutPut 4.0 failed\n");
    }
    else if (lVar1 == 1) {
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar3 = (**(code **)(*piVar2 + 0x50))(piVar2,0x2f);
      if (iVar3 == 0) goto LAB_000132f0;
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x3bf,
                 "setSpeakerOutPut 4.1 failed\n");
    }
    else if (lVar1 == 2) {
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar3 = (**(code **)(*piVar2 + 0x50))(piVar2,3);
      if (iVar3 == 0) goto LAB_000132f0;
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x3c7,
                 "setSpeakerOutPut 2.0 failed\n");
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x3cd,"bad parameter\n");
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x3af,"bad argc number\n");
  }
  *param_4 = 0x6961665b;
  *(undefined2 *)(param_4 + 1) = 0x5d6c;
  *(undefined1 *)((int)param_4 + 6) = 0;
  return 7;
}
