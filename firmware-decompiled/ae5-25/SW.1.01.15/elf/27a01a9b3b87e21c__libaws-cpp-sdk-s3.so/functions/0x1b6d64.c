// 功能：通过过程链接表转发对 Aws::ArrayDeleter::operator() 的调用。
// 名称：operator()
// 地址：0x1b6d64
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::ArrayDeleter<std::__cxx11::string>::operator()
          (ArrayDeleter<std::__cxx11::string> *this,string *param_1)

{
  operator()(this,param_1);
  return;
}
