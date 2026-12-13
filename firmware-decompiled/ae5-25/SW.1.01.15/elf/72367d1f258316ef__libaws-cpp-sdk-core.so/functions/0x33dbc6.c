// 功能：Array：执行赋值操作。
// 名称：operator=
// 地址：0x33dbc6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<unsigned char>::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Array<unsigned char>&&) */

Array<unsigned_char> * __thiscall
Aws::Utils::Array<unsigned_char>::operator=(Array<unsigned_char> *this,Array *param_1)

{
  type *ptVar1;

  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  ptVar1 = std::move<std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>&>
                     ((unique_ptr *)(param_1 + 8));
  std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::operator=
            ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(this + 8),
             (unique_ptr *)ptVar1);
  return this;
}
