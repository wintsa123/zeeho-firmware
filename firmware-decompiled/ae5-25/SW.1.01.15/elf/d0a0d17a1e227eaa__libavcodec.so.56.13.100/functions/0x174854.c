// 功能：功能未能确认；函数体调用了 FUN_00173390。
// 名称：FUN_00174854
// 地址：0x174854
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00174854(short *param_1,ushort *param_2,int param_3)

{
  ushort local_1c;
  ushort local_1a;

  FUN_00173390(&local_1c,param_2,2,param_3);
  *param_1 = (*param_2 | local_1c) - ((*param_2 ^ local_1c) >> 1 & 0x7f7f);
  *(ushort *)((int)param_1 + param_3) =
       (*(ushort *)((int)param_2 + param_3) | local_1a) -
       ((*(ushort *)((int)param_2 + param_3) ^ local_1a) >> 1 & 0x7f7f);
  return;
}
