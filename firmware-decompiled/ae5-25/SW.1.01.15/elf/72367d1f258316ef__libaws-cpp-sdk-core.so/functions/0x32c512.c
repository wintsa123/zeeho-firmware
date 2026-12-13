// 功能：ArrayDeleter：执行函数调用运算。
// 名称：operator()
// 地址：0x32c512
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::ArrayDeleter<unsigned char>::TEMPNAMEPLACEHOLDERVALUE(unsigned char*) const */

void __thiscall
Aws::ArrayDeleter<unsigned_char>::operator()(ArrayDeleter<unsigned_char> *this,uchar *param_1)

{
  DeleteArray<unsigned_char>(param_1);
  return;
}
