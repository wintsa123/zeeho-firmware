// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0031bc88
// 地址：0x31bc88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031bc88(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = *param_1;
  iVar2 = param_1[2];
  uVar3 = *(undefined4 *)(iVar1 + param_2 * 4);
  param_1[2] = iVar2 + 1;
  *(undefined4 *)(param_1[1] + (iVar2 + 1) * 4) = uVar3;
  *(undefined4 *)(iVar1 + param_2 * 4) = 0;
  return;
}
