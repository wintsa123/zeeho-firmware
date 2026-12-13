// 功能：构造 Array 对象。
// 名称：Array
// 地址：0x33db54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<unsigned char>::Array(unsigned int) */

Array<unsigned_char> * __thiscall
Aws::Utils::Array<unsigned_char>::Array(Array<unsigned_char> *this,uint param_1)

{
  *(undefined ***)this = &PTR__Array_0065d2f0;
  *(uint *)(this + 4) = param_1;
  if (param_1 == 0) {
    std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::
    unique_ptr<Aws::ArrayDeleter<unsigned_char>,void>((_func_decltype_nullptr *)(this + 8));
  }
  else {
    MakeUniqueArray<unsigned_char>((Aws *)(this + 8),param_1,DAT_006715a4);
  }
  return this;
}
