// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：GetNativeHandle
// 地址：0x3f39fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::RequestContext::GetNativeHandle() const */

undefined4 __thiscall Aws::Crt::Endpoints::RequestContext::GetNativeHandle(RequestContext *this)

{
  return *(undefined4 *)(this + 4);
}
