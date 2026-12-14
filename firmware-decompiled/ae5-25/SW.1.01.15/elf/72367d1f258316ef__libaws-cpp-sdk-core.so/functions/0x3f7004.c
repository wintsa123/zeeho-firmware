// 功能：拷贝 StlAllocator<HttpClientStream>：调用其拷贝构造函数并返回新对象。
// 名称：FUN_003f7004
// 地址：0x3f7004
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_003f7004(undefined4 *param_1,undefined4 *param_2)

{
  FUN_003f7132(param_1,param_2);
  *param_1 = *param_2;
  return param_1;
}
