// 功能：ClientBootstrap：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x3fb0a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ClientBootstrap::operator bool() const */

bool __thiscall Aws::Crt::Io::ClientBootstrap::operator_cast_to_bool(ClientBootstrap *this)

{
  return *(int *)(this + 4) == 0;
}
