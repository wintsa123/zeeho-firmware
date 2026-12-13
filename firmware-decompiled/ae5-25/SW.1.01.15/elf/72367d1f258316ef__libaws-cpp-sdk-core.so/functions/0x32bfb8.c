// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x32bfb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<unsigned char, Aws::ArrayDeleter<unsigned char> >::~unique_ptr() */

unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> * __thiscall
std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::~unique_ptr
          (unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this)

{
  uchar **ppuVar1;
  ArrayDeleter<unsigned_char> *this_00;
  type *ptVar2;

  ppuVar1 = (uchar **)
            __uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::_M_ptr
                      ((__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)this);
  if (*ppuVar1 != (uchar *)0x0) {
    this_00 = (ArrayDeleter<unsigned_char> *)get_deleter(this);
    ptVar2 = move<unsigned_char*&>(ppuVar1);
    Aws::ArrayDeleter<unsigned_char>::operator()(this_00,*(uchar **)ptVar2);
  }
  *ppuVar1 = (uchar *)0x0;
  return this;
}
