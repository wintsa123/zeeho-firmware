// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：GetResponseCode
// 地址：0x32bce6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::GetResponseCode() const */

undefined4 __thiscall Aws::Http::HttpResponse::GetResponseCode(HttpResponse *this)

{
  return *(undefined4 *)(this + 0xc);
}
