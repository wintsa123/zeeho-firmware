// 功能：通过过程链接表转发对 std::__atomic_base::operator.cast.to.unsigned_int 的调用。
// 名称：operator.cast.to.unsigned_int
// 地址：0x2f7e1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint __thiscall std::__atomic_base::operator_cast_to_unsigned_int(__atomic_base *this)

{
  uint uVar1;

  uVar1 = operator_cast_to_unsigned_int(this);
  return uVar1;
}
