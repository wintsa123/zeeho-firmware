// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：GetUnderlyingHandle
// 地址：0x3fe420
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::DefaultHostResolver::GetUnderlyingHandle() */

undefined4 __thiscall
Aws::Crt::Io::DefaultHostResolver::GetUnderlyingHandle(DefaultHostResolver *this)

{
  return *(undefined4 *)(this + 4);
}
