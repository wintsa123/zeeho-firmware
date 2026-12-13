// 功能：构造 Array 对象。
// 名称：Array
// 地址：0x3515ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<unsigned char>::Array(unsigned char const*, unsigned int) */

Array<unsigned_char> * __thiscall
Aws::Utils::Array<unsigned_char>::Array(Array<unsigned_char> *this,uchar *param_1,uint param_2)

{
  uchar *puVar1;

  *(undefined ***)this = &PTR__Array_0065d2f0;
  *(uint *)(this + 4) = param_2;
  std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::
  unique_ptr<Aws::ArrayDeleter<unsigned_char>,void>((_func_decltype_nullptr *)(this + 8));
  if ((param_1 != (uchar *)0x0) && (*(int *)(this + 4) != 0)) {
    puVar1 = NewArray<unsigned_char>(*(uint *)(this + 4),DAT_006715e0);
    std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::reset
              ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(this + 8),puVar1);
    puVar1 = (uchar *)std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                                ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)
                                 (this + 8));
    std::copy<unsigned_char_const*,unsigned_char*>(param_1,param_1 + param_2,puVar1);
  }
  return this;
}
