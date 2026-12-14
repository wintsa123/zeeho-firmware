// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00187058、FUN_00182298、FUN_00182e08、FUN_00186c08、FUN_001822f0，读写参数对象字段。
// 名称：FUN_00186c8e
// 地址：0x186c8e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00186c8e(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_00187058(param_1 + 0x10);
  FUN_00182298(auStack_c,uVar1);
  FUN_00182e08(auStack_14,auStack_c,param_1);
  FUN_00186c08(param_1);
  FUN_001822f0(auStack_14);
  FUN_001822b2(auStack_c);
  return;
}
