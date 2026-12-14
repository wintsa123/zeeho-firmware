// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00187058、FUN_00182432、FUN_00187070，读写参数对象字段。
// 名称：FUN_00186c62
// 地址：0x186c62
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00186c62(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_00187058(param_1 + 0x10);
  uVar2 = FUN_00182432(param_1);
  FUN_00187070(uVar1,uVar2);
  return;
}
