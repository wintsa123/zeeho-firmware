// 功能：default_delete：执行函数调用运算。
// 名称：operator()
// 地址：0x3fca1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Io::ClientBootstrapCallbackData*)
   const */

void __thiscall
std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>::operator()
          (default_delete<Aws::Crt::Io::ClientBootstrapCallbackData> *this,
          ClientBootstrapCallbackData *param_1)

{
  if (param_1 != (ClientBootstrapCallbackData *)0x0) {
    Aws::Crt::Io::ClientBootstrapCallbackData::~ClientBootstrapCallbackData(param_1);
    operator_delete(param_1);
  }
  return;
}
