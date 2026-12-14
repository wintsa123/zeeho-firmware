// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028170、FUN_000280d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000281a8
// 地址：0x281a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000281a8(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  do {
    if (*param_2 != 0) {
      FUN_00028170(param_1,*param_2,param_3,param_4);
    }
    if (param_2[9] != 0) {
      FUN_00028170(param_1,param_2[9],param_3,param_4);
    }
    if (param_2[0xb] != 0) {
      FUN_00028170(param_1,param_2[0xb],param_3,param_4);
    }
    iVar1 = FUN_000280d4(param_1,param_2[10],param_3,param_4);
    param_2[10] = iVar1;
    iVar1 = FUN_000280d4(param_1,param_2[8],param_3,param_4);
    piVar2 = (int *)param_2[7] + 2;
    iVar3 = *(int *)param_2[7];
    param_2[8] = iVar1;
    if (0 < iVar3) {
      do {
        if (piVar2[5] != 0) {
          FUN_000281a8(param_1,piVar2[5],param_3,param_4,1);
        }
        if (((int)((uint)*(byte *)((int)piVar2 + 0x25) << 0x1d) < 0) && (piVar2[0x10] != 0)) {
          FUN_00028170(param_1,piVar2[0x10],param_3,param_4);
        }
        iVar3 = iVar3 + -1;
        piVar2 = piVar2 + 0x12;
      } while (iVar3 != 0);
    }
  } while ((param_5 != 0) && (param_2 = (int *)param_2[0xc], param_2 != (int *)0x0));
  return;
}
