// 功能：Optional：提供指针式成员访问。
// 名称：operator->
// 地址：0x3b08ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<aws_http_header>::TEMPNAMEPLACEHOLDERVALUE() */

undefined4 __thiscall
Aws::Crt::Optional<aws_http_header>::operator->(Optional<aws_http_header> *this)

{
  return *(undefined4 *)(this + 0x14);
}
