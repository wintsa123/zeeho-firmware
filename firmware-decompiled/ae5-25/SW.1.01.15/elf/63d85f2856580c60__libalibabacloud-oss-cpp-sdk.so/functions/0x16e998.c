// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::vector<unsigned_char,std::allocator<unsigned_char>>&>
// 地址：0x16e998
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

vector * std::forward<std::vector<unsigned_char,std::allocator<unsigned_char>>&>(type *param_1)

{
  vector *pvVar1;

  pvVar1 = forward<std::vector<unsigned_char,std::allocator<unsigned_char>>&>(param_1);
  return pvVar1;
}
