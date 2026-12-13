// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3333a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<Aws::Client::JsonErrorMarshaller>::TEMPNAMEPLACEHOLDERVALUE(Aws::Client::JsonErrorMarshaller*)
   const */

void __thiscall
Aws::Deleter<Aws::Client::JsonErrorMarshaller>::operator()
          (Deleter<Aws::Client::JsonErrorMarshaller> *this,JsonErrorMarshaller *param_1)

{
  Delete<Aws::Client::JsonErrorMarshaller>(param_1);
  return;
}
