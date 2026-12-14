// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d5c0、FUN_0002e03c、FUN_0001dacc、FUN_00025b50，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002e128
// 地址：0x2e128
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_0002e128(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)FUN_0001d5c0(param_1,0,0x50,0);
    if (param_2 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    uVar3 = 0;
    *param_2 = 0;
    param_2[1] = 1;
  }
  else {
    uVar3 = *param_2;
  }
  piVar1 = (int *)FUN_0002e03c(param_1,param_2,1,uVar3);
  if (*(char *)(param_1 + 0x45) == '\0') {
    iVar4 = *piVar1;
    piVar5 = (int *)0x0;
    if (param_4 != (int *)0x0) {
      if (*param_4 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = param_3;
        param_3 = param_4;
      }
    }
    iVar2 = FUN_0001dacc(param_1,param_3);
    piVar1[(iVar4 + -1) * 0x12 + 4] = iVar2;
    iVar2 = FUN_0001dacc(param_1,piVar5);
    piVar1[(iVar4 + -1) * 0x12 + 3] = iVar2;
  }
  else {
    FUN_00025b50(param_1,piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}
