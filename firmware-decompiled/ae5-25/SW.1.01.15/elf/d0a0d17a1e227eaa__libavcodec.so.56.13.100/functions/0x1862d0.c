// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017afc4、FUN_00185f30，读写参数对象字段。
// 名称：FUN_001862d0
// 地址：0x1862d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001862d0(int *param_1,int param_2,int param_3)

{
  uint local_a0;
  uint local_9c;
  uint uStack_98;
  uint local_94;
  undefined1 auStack_90 [116];

  FUN_0017afc4(&local_a0,param_2 + param_3,4,param_3);
  FUN_00185f30(&uStack_98,auStack_90,param_2,4,param_3);
  *param_1 = (local_a0 | uStack_98) - ((local_a0 ^ uStack_98) >> 1 & 0x7fff7fff);
  *(uint *)((int)param_1 + param_3) =
       (local_9c | local_94) - ((local_9c ^ local_94) >> 1 & 0x7fff7fff);
  return;
}
