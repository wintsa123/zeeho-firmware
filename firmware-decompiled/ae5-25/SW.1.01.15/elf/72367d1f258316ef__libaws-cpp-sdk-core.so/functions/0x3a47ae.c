// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：GetClientErrorType
// 地址：0x3a47ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::GetClientErrorType() */

undefined4 __thiscall Aws::Http::HttpResponse::GetClientErrorType(HttpResponse *this)

{
  return *(undefined4 *)(this + 0x14);
}
