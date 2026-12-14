// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624ec、DAT_003624e0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001af97c
// 地址：0x1af97c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_001af97c(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = (int *)(*DAT_003624ec)(1,*(int *)(param_2 + 0x14) + 8);
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_2;
    piVar1[1] = param_3;
    iVar2 = (**(code **)(param_2 + 8))(param_1,piVar1);
    if (iVar2 != 0) {
      piVar3 = (int *)0x0;
      (*DAT_003624e0)(piVar1);
    }
  }
  return piVar3;
}
