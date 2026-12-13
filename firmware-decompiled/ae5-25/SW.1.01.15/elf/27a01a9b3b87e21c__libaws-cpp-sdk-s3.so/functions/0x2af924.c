// 功能：析构 Array 对象。
// 名称：~Array
// 地址：0x2af924
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<unsigned char>::~Array() */

Array<unsigned_char> * __thiscall
Aws::Utils::Array<unsigned_char>::~Array(Array<unsigned_char> *this)

{
  *(undefined ***)this = &PTR__Array_00345c94;
  std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::~unique_ptr
            ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(this + 8));
  return this;
}
