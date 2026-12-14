// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001782e4、FUN_00187084、FUN_0018b924，读写参数对象字段。
// 名称：FUN_0018d060
// 地址：0x18d060
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018d060(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [148];

  FUN_001782e4(auStack_e8,param_2 + param_3,8,param_3);
  FUN_00187084(auStack_c8,auStack_a8,param_2,8,param_3);
  FUN_0018b924(param_1,auStack_e8,auStack_c8,param_3,8);
  return;
}
