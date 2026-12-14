// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtol、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_00012eb6，按多分支选择处理路径。
// 名称：FUN_00012e84
// 地址：0x12e84
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00012e84(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;

  if (param_3 == 7) {
    lVar1 = strtol((char *)*param_2,(char **)0x0,10);
    switch(lVar1) {
    case 0:
      local_28 = 1;
      break;
    case 1:
      local_28 = 2;
      break;
    case 2:
      local_28 = 4;
      break;
    case 3:
      local_28 = 8;
      break;
    case 4:
      local_28 = 0x10;
      break;
    case 5:
      local_28 = 0x20;
      break;
    default:
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x35f,"bad argc number\n");
      goto LAB_00012eb6;
    }
    lVar1 = strtol((char *)param_2[1],(char **)0x0,10);
    local_1e = (undefined2)lVar1;
    lVar1 = strtol((char *)param_2[2],(char **)0x0,10);
    local_22 = (undefined2)lVar1;
    lVar1 = strtol((char *)param_2[3],(char **)0x0,10);
    local_20 = (undefined2)lVar1;
    lVar1 = strtol((char *)param_2[4],(char **)0x0,10);
    local_1c = (undefined2)lVar1;
    lVar1 = strtol((char *)param_2[5],(char **)0x0,10);
    local_24 = (undefined2)lVar1;
    lVar1 = strtol((char *)param_2[6],(char **)0x0,10);
    local_1a = (undefined2)lVar1;
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x14);
    pcVar4 = *(code **)*puVar2;
    if ((pcVar4 != (code *)&LAB_0001494c_1) && (iVar3 = (*pcVar4)(puVar2,&local_28), iVar3 == 0)) {
      *param_4 = 0x5d6b6f5b;
      *(undefined1 *)(param_4 + 1) = 0;
      return 5;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x36b,"setFilter failed\n");
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x346,"bad argc number\n");
  }
LAB_00012eb6:
  *param_4 = 0x6961665b;
  *(undefined2 *)(param_4 + 1) = 0x5d6c;
  *(undefined1 *)((int)param_4 + 6) = 0;
  return 7;
}
