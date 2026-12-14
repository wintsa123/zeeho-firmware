// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000131cc、fwrite、fprintf、length、FUN_00012940，使用字符串 "[AST][ERR]Failed to parse MP3 data frame head…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013428
// 地址：0x13428
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

int * FUN_00013428(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  param_1[3] = 0;
  bVar1 = FUN_000131cc();
  *(byte *)(param_1 + 1) = bVar1 ^ 1;
  if ((bVar1 ^ 1) != 0) {
    fwrite("[AST][ERR]Failed to parse MP3 data frame header.\n",1,0x31,stdout);
    return param_1 + 2;
  }
  iVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  if (iVar2 < 4) {
    fprintf(stdout,"[AST][ERR]Invalid frame length(%d).\n",iVar2);
    return param_1 + 2;
  }
  FUN_00012940(param_1,iVar2);
  *(int *)param_1[2] = param_1[0x38];
  iVar3 = (**(code **)(*(int *)param_1[0x11] + 0x18))
                    ((int *)param_1[0x11],param_1[2] + 4,iVar2 + -4);
  if (iVar2 + -4 != iVar3) {
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
    if (iVar2 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar3);
    }
    else {
      fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar3);
    }
    iVar2 = iVar3 + 4;
    iVar3 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
    if (iVar3 == 0) {
      return param_1 + 2;
    }
  }
  param_1[3] = iVar2;
  return param_1 + 2;
}
