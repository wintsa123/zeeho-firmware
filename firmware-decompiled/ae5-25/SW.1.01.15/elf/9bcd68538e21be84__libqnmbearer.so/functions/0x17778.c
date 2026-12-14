// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000163d2、FUN_0001736c、FUN_00016356、FUN_00013078、FUN_0001738c，根据条件分支处理。
// 名称：FUN_00017778
// 地址：0x17778
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00017778(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iStack_14;

  iStack_14 = param_2;
  if (param_2 == 0) {
    if (param_3 == 0) {
      FUN_000163d2(&iStack_14,param_4[1],0,param_4,param_1);
      FUN_0001736c(param_1,&iStack_14);
      FUN_00016356(&iStack_14);
    }
    else if (param_3 == 1) {
      uVar3 = param_4[1];
      FUN_00013078(&iStack_14,param_4[2]);
      FUN_0001738c(param_1,uVar3,&iStack_14);
      FUN_000130e2(&iStack_14);
    }
  }
  else if (param_2 == 0xc) {
    puVar2 = (undefined4 *)*param_4;
    if ((param_3 == 0) && (*(int *)param_4[1] == 0)) {
      uVar3 = FUN_00016b94();
      *puVar2 = uVar3;
    }
    else {
      *puVar2 = 0xffffffff;
    }
  }
  else if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    piVar1 = (int *)param_4[1];
    if ((*piVar1 == 0x1736d) && (piVar1[1] == 0)) {
      *puVar2 = 0;
    }
    if ((*piVar1 == 0x1738d) && (piVar1[1] == 0)) {
      *puVar2 = 1;
    }
  }
  return;
}
