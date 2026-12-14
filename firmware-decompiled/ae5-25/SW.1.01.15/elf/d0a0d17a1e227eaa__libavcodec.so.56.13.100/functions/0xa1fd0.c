// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x40000、0x400、0x1fe。
// 名称：FUN_000a1fd0
// 地址：0xa1fd0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a1fd0(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;

  param_1[3] = (int)param_2;
  param_1[4] = (int)(param_2 + 1);
  param_1[5] = (int)(param_2 + param_3);
  bVar2 = *param_2;
  param_1[4] = (int)(param_2 + 2);
  *param_1 = (uint)bVar2 * 0x40000;
  bVar1 = param_2[1];
  param_1[4] = (int)(param_2 + 3);
  iVar3 = (uint)bVar2 * 0x40000 + (uint)bVar1 * 0x400;
  *param_1 = iVar3;
  bVar1 = param_2[2];
  param_1[1] = 0x1fe;
  *param_1 = iVar3 + (uint)bVar1 * 4 + 2;
  return;
}
