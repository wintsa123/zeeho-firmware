// 功能：构造 JsonObject 对象。
// 名称：JsonObject
// 地址：0x3e8b1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::JsonObject(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) */

JsonObject * __thiscall Aws::Crt::JsonObject::JsonObject(JsonObject *this,basic_string *param_1)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  uVar1 = ApiAllocator();
  ByteCursorFromString((Crt *)&local_18,param_1);
  uVar1 = aws_json_value_new_from_string(uVar1,local_18,uStack_14);
  *(undefined4 *)this = uVar1;
  return this;
}
