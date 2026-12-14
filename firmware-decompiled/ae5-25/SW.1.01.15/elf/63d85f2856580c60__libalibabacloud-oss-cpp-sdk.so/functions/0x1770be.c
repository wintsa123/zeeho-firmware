// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001773d8、std::__throw_bad_alloc、operator_new，根据条件分支处理，返回处理结果。
// 名称：FUN_001770be
// 地址：0x1770be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_001770be(undefined4 param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;

  uVar1 = FUN_001773d8(param_1);
  if (uVar1 < param_2) {
    std::__throw_bad_alloc();
  }
  pvVar2 = operator_new(param_2 * 0x138);
  return pvVar2;
}
