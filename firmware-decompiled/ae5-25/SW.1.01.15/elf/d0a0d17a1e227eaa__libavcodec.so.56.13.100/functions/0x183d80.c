// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017dbd0、FUN_001839e0，读写参数对象字段。
// 名称：FUN_00183d80
// 地址：0x183d80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00183d80(int *param_1,int param_2,int param_3)

{
  uint local_a0;
  uint local_9c;
  uint uStack_98;
  uint local_94;
  undefined1 auStack_90 [116];

  FUN_0017dbd0(&local_a0,param_2 + param_3,4,param_3);
  FUN_001839e0(&uStack_98,auStack_90,param_2,4,param_3);
  *param_1 = (local_a0 | uStack_98) - ((local_a0 ^ uStack_98) >> 1 & 0x7fff7fff);
  *(uint *)((int)param_1 + param_3) =
       (local_9c | local_94) - ((local_9c ^ local_94) >> 1 & 0x7fff7fff);
  return;
}
