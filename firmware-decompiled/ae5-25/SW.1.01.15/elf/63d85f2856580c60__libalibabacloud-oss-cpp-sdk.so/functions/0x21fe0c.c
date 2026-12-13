// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// 名称：FUN_0021fe0c
// 地址：0x21fe0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_0021fe0c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;

  uVar1 = FUN_00220028(param_1);
  if (uVar1 < param_2) {
    std::__throw_bad_alloc();
  }
  pvVar2 = operator_new(param_2 * 0x104);
  return pvVar2;
}
