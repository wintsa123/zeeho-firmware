// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// 名称：FUN_001a15fe
// 地址：0x1a15fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_001a15fe(undefined4 param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;

  uVar1 = FUN_001a16d4(param_1);
  if (uVar1 < param_2) {
    std::__throw_bad_alloc();
  }
  pvVar2 = operator_new(param_2 * 0x128);
  return pvVar2;
}
