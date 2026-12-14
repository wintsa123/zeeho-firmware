// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00175090、FUN_00189604、FUN_0018b924，读写参数对象字段。
// 名称：FUN_0018bc70
// 地址：0x18bc70
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018bc70(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [148];

  FUN_00175090(auStack_e8,param_2 + param_3,8,param_3);
  FUN_00189604(auStack_c8,auStack_a8,param_2,8,param_3);
  FUN_0018b924(param_1,auStack_e8,auStack_c8,param_3,8);
  return;
}
