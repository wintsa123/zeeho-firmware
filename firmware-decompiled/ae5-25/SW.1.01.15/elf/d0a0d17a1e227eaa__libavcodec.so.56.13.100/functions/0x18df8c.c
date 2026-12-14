// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173480、FUN_0018dab8，读写参数对象字段。
// 名称：FUN_0018df8c
// 地址：0x18df8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018df8c(int *param_1,int param_2,int param_3)

{
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  undefined1 auStack_68 [76];

  FUN_00173480(&local_88,param_2 + param_3,4,param_3);
  FUN_0018dab8(&local_78,auStack_68,param_2,4,param_3);
  *param_1 = (local_88 | local_78) - ((local_78 ^ local_88) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (local_74 | local_84) - ((local_74 ^ local_84) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 2) =
       (local_80 | local_70) - ((local_80 ^ local_70) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 3) =
       (local_7c | local_6c) - ((local_7c ^ local_6c) >> 1 & 0x7f7f7f7f);
  return;
}
