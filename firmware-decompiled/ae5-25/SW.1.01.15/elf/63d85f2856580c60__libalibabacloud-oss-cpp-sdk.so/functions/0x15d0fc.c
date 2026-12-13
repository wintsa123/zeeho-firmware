// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<std::__cxx11::stringstream,void>
// 地址：0x15d0fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<std::iostream>::shared_ptr<std::__cxx11::stringstream,void>
          (shared_ptr<std::iostream> *this,shared_ptr *param_1)

{
  shared_ptr<std::__cxx11::stringstream,void>(this,param_1);
  return;
}
