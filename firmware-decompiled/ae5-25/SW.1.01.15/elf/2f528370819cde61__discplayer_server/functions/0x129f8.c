// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000128a4，读写参数对象字段，返回处理结果。
// 名称：FUN_000129f8
// 地址：0x129f8
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

int * FUN_000129f8(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  FUN_000128a4(param_1,param_2 + 1,param_3,param_4,param_4);
  iVar2 = *param_2;
  iVar1 = param_2[0xc];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  param_1[1] = param_2[0xd];
  return param_1;
}
