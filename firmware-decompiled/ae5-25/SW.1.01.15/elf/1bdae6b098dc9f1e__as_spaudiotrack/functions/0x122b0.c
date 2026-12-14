// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、FUN_00011fe0、fwrite、length、FUN_00012224，使用字符串 "[AST][ERR]Failed to read:%d. "，并访问全局量 LAB_00012368，根据条件分支处理。
// 名称：FUN_000122b0
// 地址：0x122b0
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

int FUN_000122b0(int param_1)

{
  byte bVar1;
  uint param2;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  uint param2_00;

  uVar4 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x98) == 1) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                      (*(int **)(param_1 + 0x44),param_1 + 0x48,7);
    if (iVar2 != 7) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
      if (iVar3 == 0) {
        fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar2);
      }
      else {
        fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar2);
      }
      goto LAB_00012368;
    }
    bVar1 = FUN_00011fe0(param_1);
    *(byte *)(param_1 + 4) = bVar1 ^ 1;
    if ((bVar1 ^ 1) != 0) {
      fwrite("[AST][ERR]Failed to parse ADTS header.\n",1,0x27,stdout);
      goto LAB_00012368;
    }
    param2_00 = (uint)*(ushort *)(param_1 + 0x6a);
    if (param2_00 < 7) {
      fprintf(stdout,"[AST][ERR]Invalid frame length(%d).\n",param2_00);
      goto LAB_00012330;
    }
    uVar4 = param2_00 - 7;
    __n = 7;
  }
  else if (*(int *)(param_1 + 0x98) == 2) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                      (*(int **)(param_1 + 0x44),param_1 + 0x48,3);
    if (iVar2 != 3) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
      if (iVar3 == 0) {
        fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar2);
      }
      else {
        fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar2);
      }
      goto LAB_00012368;
    }
    bVar1 = FUN_00012224(param_1);
    *(byte *)(param_1 + 4) = bVar1 ^ 1;
    if ((bVar1 ^ 1) != 0) {
      fwrite("[AST][ERR]Failed to parse LOAS header.\n",1,0x27,stdout);
      goto LAB_00012330;
    }
    uVar4 = (uint)*(ushort *)(param_1 + 0x72);
    param2_00 = uVar4 + 3;
    __n = 3;
  }
  else {
    param2_00 = 0;
    __n = 0;
  }
  FUN_00012940(param_1,param2_00);
  memcpy(*(void **)(param_1 + 8),(void *)(param_1 + 0x48),__n);
  param2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                     (*(int **)(param_1 + 0x44),*(int *)(param_1 + 8) + __n,uVar4);
  if (param2 != uVar4) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
    if (iVar2 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",param2);
    }
    else {
      fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",param2);
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
    if (iVar2 == 0) {
LAB_00012368:
      return param_1 + 8;
    }
    param2_00 = __n + param2;
  }
  *(uint *)(param_1 + 0xc) = param2_00;
LAB_00012330:
  return param_1 + 8;
}
