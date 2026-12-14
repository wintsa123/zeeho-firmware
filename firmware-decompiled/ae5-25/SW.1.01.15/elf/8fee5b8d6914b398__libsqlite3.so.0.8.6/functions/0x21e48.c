// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00021e48
// 地址：0x21e48
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_00021e48(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (param_2 != 0) {
    iVar3 = *(int *)(param_2 + param_5 * 8);
    piVar4 = *(int **)(param_2 + param_5 * 8 + 4);
    if (param_1 == 1) {
      pcVar1 = FUN_0001bf88;
    }
    else {
      pcVar1 = FUN_0001bdb8;
    }
    if (piVar4 != (int *)0x0 && iVar3 != 0) {
      do {
        iVar3 = iVar3 + -1;
        iVar2 = (*(pcVar1 + 1))(piVar4[3],piVar4[4],param_3,param_4);
        if (iVar2 == 0) {
          return piVar4;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0 && iVar3 != 0);
    }
  }
  return (int *)0x0;
}
