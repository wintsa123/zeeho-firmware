// 功能：析构 Array 对象。
// 名称：~Array
// 地址：0x32b9ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<unsigned char>::~Array() */

Array<unsigned_char> * __thiscall
Aws::Utils::Array<unsigned_char>::~Array(Array<unsigned_char> *this)

{
  *(undefined ***)this = &PTR__Array_0065d2f0;
  std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::~unique_ptr
            ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(this + 8));
  return this;
}
