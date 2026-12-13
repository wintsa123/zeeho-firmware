// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000174ac
// 地址：0x174ac
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_000174ac(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iStack_14;

  if (param_2 == 0) {
    iStack_14 = param_2;
    if (param_3 == 0) {
      FUN_00013078(&iStack_14,param_4[1],0,param_4,param_1);
      FUN_00017214(param_1,&iStack_14);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      uVar3 = param_4[1];
      FUN_00013078(&iStack_14,param_4[2],1,param_4,param_1);
      FUN_00017234(param_1,uVar3,&iStack_14);
    }
    FUN_000130e2(&iStack_14);
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    piVar2 = (int *)param_4[1];
    if ((*piVar2 == 0x17215) && (piVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if ((*piVar2 == 0x17235) && (piVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
