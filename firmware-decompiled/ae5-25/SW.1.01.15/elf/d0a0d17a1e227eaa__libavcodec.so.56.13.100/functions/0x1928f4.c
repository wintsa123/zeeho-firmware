// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173480、FUN_0018dab8，读写参数对象字段。
// 名称：FUN_001928f4
// 地址：0x1928f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001928f4(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  undefined1 auStack_60 [76];

  FUN_00173480(&local_80,param_2 + param_3,4,param_3);
  FUN_0018dab8(&local_70,auStack_60,param_2,4,param_3);
  uVar2 = (local_70 | local_80) - ((local_70 ^ local_80) >> 1 & 0x7f7f7f7f);
  *param_1 = (uVar2 | *param_1) - ((uVar2 ^ *param_1) >> 1 & 0x7f7f7f7f);
  uVar2 = (local_7c | local_6c) - ((local_6c ^ local_7c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (*(uint *)((int)param_1 + param_3) | uVar2) -
       ((*(uint *)((int)param_1 + param_3) ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar1 = (local_78 | local_68) - ((local_78 ^ local_68) >> 1 & 0x7f7f7f7f);
  uVar2 = *(uint *)((int)param_1 + param_3 * 2);
  *(uint *)((int)param_1 + param_3 * 2) = (uVar1 | uVar2) - ((uVar2 ^ uVar1) >> 1 & 0x7f7f7f7f);
  uVar1 = (local_74 | local_64) - ((local_74 ^ local_64) >> 1 & 0x7f7f7f7f);
  uVar2 = *(uint *)((int)param_1 + param_3 * 3);
  *(uint *)((int)param_1 + param_3 * 3) = (uVar1 | uVar2) - ((uVar2 ^ uVar1) >> 1 & 0x7f7f7f7f);
  return;
}
