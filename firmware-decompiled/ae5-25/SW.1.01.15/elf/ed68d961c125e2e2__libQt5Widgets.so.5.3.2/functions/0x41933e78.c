// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41924586、FUN_419359b0、FUN_4192fd84、FUN_419316f2、FUN_418a7cdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41933e78
// 地址：0x41933e78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41933e78(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c4;
  int local_c0;
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [136];

  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x2e0);
  if ((param_2[1] <= iVar2) && (iVar2 <= param_3[1])) {
    FUN_41924586(auStack_ac);
    iVar3 = *(int *)(*(int *)(param_1 + 0x2c) + 4);
    iVar2 = *param_2;
    iVar4 = *param_3 + 1;
    if (iVar3 <= *param_3 + 1) {
      iVar4 = iVar3;
    }
    while (iVar2 < iVar4) {
      iVar1 = FUN_419359b0((int *)(param_1 + 0x2c),iVar2);
      FUN_4192fd84(auStack_bc,*(undefined4 *)(param_1 + 4),iVar2);
      FUN_419316f2(&local_c4,*(undefined4 *)(param_1 + 4),auStack_ac,auStack_bc);
      iVar3 = local_c4;
      if (0x7ffe < local_c4) {
        iVar3 = 0x7fff;
      }
      *(short *)(iVar1 + 8) = (short)iVar3;
      iVar3 = local_c0;
      if (0x7ffe < local_c0) {
        iVar3 = 0x7fff;
      }
      *(short *)(iVar1 + 10) = (short)iVar3;
      iVar2 = iVar2 + 1;
    }
    FUN_418a7cdc(auStack_ac);
  }
  return;
}
