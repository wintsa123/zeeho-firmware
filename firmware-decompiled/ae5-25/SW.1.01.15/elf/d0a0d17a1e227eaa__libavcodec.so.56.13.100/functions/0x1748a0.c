// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173390，读写参数对象字段。
// 名称：FUN_001748a0
// 地址：0x1748a0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001748a0(short *param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort local_1c;
  ushort local_1a;

  FUN_00173390(&local_1c,param_2,2,param_3);
  *param_1 = (*(ushort *)(param_2 + 1) | local_1c) -
             ((*(ushort *)(param_2 + 1) ^ local_1c) >> 1 & 0x7f7f);
  uVar1 = *(ushort *)(param_2 + param_3 + 1);
  *(ushort *)((int)param_1 + param_3) = (uVar1 | local_1a) - ((uVar1 ^ local_1a) >> 1 & 0x7f7f);
  return;
}
