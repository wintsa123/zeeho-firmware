// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a82e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00074880
// 地址：0x74880
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00074880(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int *piVar2;
  int *piVar4;
  int *piVar3;

  param_4 = param_4 - param_3;
  iVar1 = 0;
  if (param_7 != 0) {
    iVar1 = param_4;
  }
  if ((param_7 != 0 && param_4 != 0) && -1 < iVar1) {
    if (param_2 == 0) {
      if (param_5 < param_6) {
        piVar2 = (int *)(param_1 + param_5 * 4);
        do {
          piVar3 = piVar2 + 1;
          FUN_000a82e8(*piVar2 + param_3 * 4,param_4,param_7);
          piVar2 = piVar3;
        } while (piVar3 != (int *)(param_1 + param_6 * 4));
        return;
      }
    }
    else if (param_5 < param_6) {
      piVar2 = (int *)(param_2 + param_5 * 4);
      piVar3 = (int *)(param_5 * 4 + param_1);
      do {
        piVar4 = piVar3 + 1;
        FUN_000a82e8(*piVar3 + param_3 * 4,param_4,param_7);
        FUN_000a82e8(*piVar2 + param_3 * 4,param_4,param_7);
        piVar2 = piVar2 + 1;
        piVar3 = piVar4;
      } while (piVar4 != (int *)(param_1 + param_6 * 4));
    }
  }
  return;
}
