// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049f24、FUN_000710f0、FUN_000390c8、FUN_0002cfcc、FUN_0002cf84，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00071220
// 地址：0x71220
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00071220(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(*(int *)(*param_1 + 0x10) + param_2 * 0x10 + 0xc);
  FUN_00049f24(param_1,0,param_2);
  iVar3 = param_1[10];
  param_1[10] = iVar3 + 3;
  FUN_000710f0(param_1,param_2,iVar3,0,0);
  piVar2 = *(int **)(iVar1 + 0x10);
  iVar4 = param_1[10];
  iVar1 = param_1[0xb];
  if (piVar2 != (int *)0x0) {
    do {
      FUN_000390c8(param_1,piVar2[2],0,iVar3,iVar1 + 1,iVar4);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  iVar1 = param_1[2];
  if ((iVar1 == 0) && (iVar1 = FUN_0002cfcc(), iVar1 == 0)) {
    return;
  }
  FUN_0002cf84(iVar1,0x89,param_2,0,0);
  return;
}
