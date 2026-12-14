// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004511c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00045320
// 地址：0x45320
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00045320(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  if (0 < param_1) {
    iVar6 = 0;
    piVar5 = (int *)(param_7 + param_2 * 4);
    do {
      if (0 < param_2) {
        piVar2 = (int *)(iVar6 * 4 + param_4);
        piVar3 = (int *)(param_7 + iVar6 * 4);
        do {
          iVar1 = *piVar2;
          piVar4 = piVar3 + 1;
          FUN_0004511c(param_6 - *piVar3,piVar2[1] - iVar1,param_5 + iVar1 * 4,param_8 + iVar1 * 2,
                       param_9);
          piVar2 = piVar2 + 1;
          piVar3 = piVar4;
        } while (piVar5 != piVar4);
      }
      iVar6 = iVar6 + param_3;
      piVar5 = piVar5 + param_3;
    } while (iVar6 < param_1);
  }
  return;
}
