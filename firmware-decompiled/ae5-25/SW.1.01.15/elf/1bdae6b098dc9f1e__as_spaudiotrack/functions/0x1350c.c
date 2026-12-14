// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、FUN_00013130、operator_new__、operator_delete__、FUN_00014724，使用字符串 "[AST][ERR]Failed to read:%d. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001350c
// 地址：0x1350c
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

int FUN_0001350c(int param_1,int param_2)

{
  void *pvVar1;
  int param2;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;

  if (param_2 == 2) {
    iVar3 = 6;
  }
  else {
    iVar3 = 10;
  }
  iVar4 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  while( true ) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                      (*(int **)(param_1 + 0x44),&local_34,iVar3);
    if (iVar3 != iVar2) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
      if (iVar3 == 0) {
        fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar2);
        return iVar4;
      }
      fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar2);
      return iVar4;
    }
    iVar2 = FUN_00013130(param_1,&local_34,param_2);
    if (iVar2 == 0) {
      return iVar4;
    }
    iVar2 = *(int *)(param_1 + 0xd8);
    if (iVar2 < 1) break;
    pvVar1 = operator_new__(iVar2 + 1);
    param2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                       (*(int **)(param_1 + 0x44),pvVar1,iVar2);
    if (iVar2 != param2) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))(*(int **)(param_1 + 0x44),pvVar1);
      if (iVar3 == 0) {
        fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",param2);
      }
      else {
        fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",param2);
      }
      operator_delete__(pvVar1);
      return iVar4;
    }
    *(undefined1 *)((int)pvVar1 + iVar2) = 0;
    FUN_00014724(param_1 + 0xd4,pvVar1,iVar2);
    operator_delete__(pvVar1);
    iVar4 = iVar4 + iVar2 + iVar3;
  }
  return iVar4;
}
