// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001aa3e2、FUN_001a98fc、FUN_001a9cbc、FUN_001aa284、FUN_001a9954，读写参数对象字段。
// 名称：FUN_001aa30a
// 地址：0x1aa30a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001aa30a(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_001aa3e2(param_1 + 0xc);
  FUN_001a98fc(auStack_c,uVar1);
  FUN_001a9cbc(auStack_14,auStack_c,param_1);
  FUN_001aa284(param_1);
  FUN_001a9954(auStack_14);
  FUN_001a9916(auStack_c);
  return;
}
