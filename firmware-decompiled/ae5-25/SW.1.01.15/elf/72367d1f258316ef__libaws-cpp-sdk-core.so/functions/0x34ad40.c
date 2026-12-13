// 功能：构造 Array 对象。
// 名称：Array
// 地址：0x34ad40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<char>::Array(unsigned int) */

Array<char> * __thiscall Aws::Utils::Array<char>::Array(Array<char> *this,uint param_1)

{
  *(undefined ***)this = &PTR__Array_0065d650;
  *(uint *)(this + 4) = param_1;
  if (param_1 == 0) {
    std::unique_ptr<char,Aws::ArrayDeleter<char>>::unique_ptr<Aws::ArrayDeleter<char>,void>
              ((_func_decltype_nullptr *)(this + 8));
  }
  else {
    MakeUniqueArray<char>((Aws *)(this + 8),param_1,PTR_s_Aws_Array_006715c0);
  }
  return this;
}
