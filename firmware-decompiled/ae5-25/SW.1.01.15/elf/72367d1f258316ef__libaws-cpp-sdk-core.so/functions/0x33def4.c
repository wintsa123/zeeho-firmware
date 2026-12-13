// 功能：unique_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x33def4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<unsigned char, Aws::ArrayDeleter<unsigned char>
   >::TEMPNAMEPLACEHOLDERVALUE(std::unique_ptr<unsigned char, Aws::ArrayDeleter<unsigned char> >&&)
    */

unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> * __thiscall
std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::operator=
          (unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this,unique_ptr *param_1)

{
  uchar *puVar1;
  type *ptVar2;

  puVar1 = (uchar *)release((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)param_1);
  reset(this,puVar1);
  ptVar2 = (type *)get_deleter((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)param_1
                              );
  forward<Aws::ArrayDeleter<unsigned_char>>(ptVar2);
  get_deleter(this);
  return this;
}
