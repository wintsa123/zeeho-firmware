// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x333250
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<Aws::Client::XmlErrorMarshaller>::TEMPNAMEPLACEHOLDERVALUE(Aws::Client::XmlErrorMarshaller*)
   const */

void __thiscall
Aws::Deleter<Aws::Client::XmlErrorMarshaller>::operator()
          (Deleter<Aws::Client::XmlErrorMarshaller> *this,XmlErrorMarshaller *param_1)

{
  Delete<Aws::Client::XmlErrorMarshaller>(param_1);
  return;
}
