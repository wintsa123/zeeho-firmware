// 功能：unique_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x34ae40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<unsigned char, Aws::ArrayDeleter<unsigned char>
   >::TEMPNAMEPLACEHOLDERVALUE(decltype(nullptr)) */

unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> * __thiscall
std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::operator=
          (unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this,
          _func_decltype_nullptr *param_1)

{
  reset(this,(uchar *)0x0);
  return this;
}
