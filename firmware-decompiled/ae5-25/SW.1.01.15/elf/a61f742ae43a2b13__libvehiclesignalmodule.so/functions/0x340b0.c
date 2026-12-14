// 功能：分配 param_1 个 4 字节元素并清零的数组，元素数量超过 0x1fffffff 时抛出 bad_alloc。
// 名称：FUN_000340b0
// 地址：0x340b0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void * FUN_000340b0(uint param_1)

{
  void *__s;

  if (0x1fffffff < param_1) {
    param_1 = std::__throw_bad_alloc();
  }
  __s = operator_new(param_1 << 2);
  memset(__s,0,param_1 << 2);
  return __s;
}
