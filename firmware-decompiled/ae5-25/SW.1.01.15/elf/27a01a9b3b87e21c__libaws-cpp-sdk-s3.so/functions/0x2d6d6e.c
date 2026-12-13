// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x2d6d6e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<std::thread>::TEMPNAMEPLACEHOLDERVALUE(std::thread*) const */

void __thiscall Aws::Deleter<std::thread>::operator()(Deleter<std::thread> *this,thread *param_1)

{
  Delete<std::thread>(param_1);
  return;
}
