// 功能：构造 Array 对象。
// 名称：Array
// 地址：0x2baaec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<unsigned char>::Array(Aws::Utils::Array<unsigned char>&&) */

Array<unsigned_char> * __thiscall
Aws::Utils::Array<unsigned_char>::Array(Array<unsigned_char> *this,Array *param_1)

{
  type *ptVar1;

  *(int *)this = *(int *)(_FUN_002bab44 + 0x2baafc + FUN_002bab44) + 8;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  ptVar1 = std::move<std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>&>
                     ((unique_ptr *)(param_1 + 8));
  std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::unique_ptr
            ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(this + 8),
             (unique_ptr *)ptVar1);
  *(undefined4 *)(param_1 + 4) = 0;
  std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::operator=
            ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(param_1 + 8),
             (_func_decltype_nullptr *)0x0);
  return this;
}
