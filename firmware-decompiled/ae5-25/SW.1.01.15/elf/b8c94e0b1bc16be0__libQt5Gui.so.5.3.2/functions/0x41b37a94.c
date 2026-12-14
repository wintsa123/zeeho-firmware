// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b379de、FUN_41b367b0、FUN_41b3c5ce、FUN_41ae3b82，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b37a94
// 地址：0x41b37a94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b37a94(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_34;
  int local_30;
  int aiStack_2c [2];

  local_30 = 0;
  aiStack_2c[0] = 0;
  iVar5 = param_3[2] - param_3[1];
  if (param_4 <= (int)(param_3[2] - param_3[1])) {
    iVar5 = param_4;
  }
  local_34 = param_2;
  while( true ) {
    FUN_41b379de(param_1,&local_34,param_3,aiStack_2c,&local_30);
    if (iVar5 <= local_30 - aiStack_2c[0]) {
      return local_34;
    }
    iVar1 = FUN_41b367b0(*param_3);
    iVar4 = 0x1fffffc0;
    for (iVar3 = 0;
        iVar3 < *(int *)(*(int *)(iVar1 + 0x50) + 0xc) - *(int *)(*(int *)(iVar1 + 0x50) + 8);
        iVar3 = iVar3 + 1) {
      FUN_41b3c5ce(iVar1 + 0x50);
      FUN_41ae3b82();
      iVar2 = FUN_41b367b0();
      if ((((*(char *)(iVar2 + 0x4d) == '\0') && (*(int *)(iVar2 + 8) <= local_34)) &&
          (iVar2 = *(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x10), local_34 < iVar2)) &&
         (iVar2 <= iVar4)) {
        iVar4 = iVar2;
      }
    }
    if (iVar4 == 0x1fffffc0) break;
    local_34 = iVar4;
  }
  return local_34;
}
