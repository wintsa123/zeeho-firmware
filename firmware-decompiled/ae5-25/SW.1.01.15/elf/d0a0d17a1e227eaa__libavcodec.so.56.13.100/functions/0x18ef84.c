// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173390、FUN_0018ebcc，读写参数对象字段。
// 名称：FUN_0018ef84
// 地址：0x18ef84
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018ef84(short *param_1,int param_2,int param_3)

{
  ushort local_34;
  ushort local_32;
  ushort local_30;
  ushort local_2e;
  undefined1 auStack_2c [28];

  FUN_00173390(&local_34,param_2 + param_3,2,param_3);
  FUN_0018ebcc(&local_30,auStack_2c,param_2,2,param_3);
  *param_1 = (local_34 | local_30) - ((local_34 ^ local_30) >> 1 & 0x7f7f);
  *(ushort *)((int)param_1 + param_3) =
       (local_32 | local_2e) - ((local_32 ^ local_2e) >> 1 & 0x7f7f);
  return;
}
