// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001781bc、FUN_00188430，读写参数对象字段。
// 名称：FUN_001888a0
// 地址：0x1888a0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001888a0(int *param_1,int param_2,int param_3)

{
  uint local_68;
  uint local_64;
  uint uStack_60;
  uint local_5c;
  undefined1 auStack_58 [60];

  FUN_001781bc(&local_68,param_2 + param_3,4,param_3);
  FUN_00188430(&uStack_60,auStack_58,param_2,4,param_3);
  *param_1 = (local_68 | uStack_60) - ((local_68 ^ uStack_60) >> 1 & 0x7fff7fff);
  *(uint *)((int)param_1 + param_3) =
       (local_64 | local_5c) - ((local_64 ^ local_5c) >> 1 & 0x7fff7fff);
  return;
}
