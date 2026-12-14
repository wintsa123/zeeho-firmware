// 功能：拷贝 StlAllocator<HttpClientStream>（经 FUN_003f721c 取内部 allocator）：返回新分配器对象。
// 名称：FUN_003f7132
// 地址：0x3f7132
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f7132(undefined4 param_1)

{
  FUN_003f721c(param_1);
  return param_1;
}
