// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// 名称：FUN_002ab1b4
// 地址：0x2ab1b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void * FUN_002ab1b4(undefined4 param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;

  uVar1 = FUN_002ab37c(param_1);
  if (uVar1 < param_2) {
    std::__throw_bad_alloc();
  }
  pvVar2 = operator_new(param_2 << 10);
  return pvVar2;
}
