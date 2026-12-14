// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0015ab8c
// 地址：0x15ab8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015ab8c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = *(undefined4 *)((int)param_1 - param_2);
  uVar2 = ((undefined4 *)((int)param_1 - param_2))[1];
  *param_1 = uVar1;
  param_1[1] = uVar2;
  *(undefined4 *)((int)param_1 + param_2) = uVar1;
  *(undefined4 *)((int)param_1 + param_2 + 4) = uVar2;
  *(undefined4 *)((int)param_1 + param_2 * 2) = uVar1;
  *(undefined4 *)((int)param_1 + param_2 * 2 + 4) = uVar2;
  *(undefined4 *)((int)param_1 + param_2 * 3) = uVar1;
  *(undefined4 *)((int)param_1 + param_2 * 3 + 4) = uVar2;
  param_1[param_2] = uVar1;
  param_1[param_2 + 1] = uVar2;
  *(undefined4 *)((int)param_1 + param_2 * 5) = uVar1;
  *(undefined4 *)((int)param_1 + param_2 * 5 + 4) = uVar2;
  *(undefined4 *)((int)param_1 + param_2 * 6) = uVar1;
  *(undefined4 *)((int)param_1 + param_2 * 6 + 4) = uVar2;
  *(undefined4 *)((int)param_1 + param_2 * 7) = uVar1;
  *(undefined4 *)((int)param_1 + param_2 * 7 + 4) = uVar2;
  return;
}
