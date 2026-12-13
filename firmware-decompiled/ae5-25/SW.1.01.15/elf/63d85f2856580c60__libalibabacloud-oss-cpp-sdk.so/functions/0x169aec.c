// 功能：通过过程链接表转发对 std::unique_ptr::operator.cast.to.bool 的调用。
// 名称：operator.cast.to.bool
// 地址：0x169aec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool __thiscall std::unique_ptr::operator_cast_to_bool(unique_ptr *this)

{
  bool bVar1;

  bVar1 = operator_cast_to_bool((unique_ptr *)this);
  return bVar1;
}
