// 功能：读取并返回 this 偏移 0x30 处的字段。
// 名称：GetResponseCode
// 地址：0x3329b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceResult<std::__cxx11::string >::GetResponseCode() const */

undefined4 __thiscall
Aws::AmazonWebServiceResult<std::__cxx11::string>::GetResponseCode
          (AmazonWebServiceResult<std::__cxx11::string> *this)

{
  return *(undefined4 *)(this + 0x30);
}
