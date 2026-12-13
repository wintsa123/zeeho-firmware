// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：LastError
// 地址：0x3fb0c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ClientBootstrap::LastError() const */

undefined4 __thiscall Aws::Crt::Io::ClientBootstrap::LastError(ClientBootstrap *this)

{
  return *(undefined4 *)(this + 4);
}
