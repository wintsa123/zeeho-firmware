// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00186fc2、FUN_00182900、FUN_00186fda，读写参数对象字段。
// 名称：FUN_001868de
// 地址：0x1868de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001868de(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_00186fc2(param_1 + 0xc);
  uVar2 = FUN_00182900(param_1);
  FUN_00186fda(uVar1,uVar2);
  return;
}
