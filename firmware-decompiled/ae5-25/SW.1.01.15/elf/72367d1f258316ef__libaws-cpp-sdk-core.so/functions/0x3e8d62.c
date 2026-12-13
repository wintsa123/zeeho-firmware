// 功能：功能未能确认；可见对 ApiAllocator、ByteCursorFromString 的调用。
// 名称：AsString
// 地址：0x3e8d62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::AsString(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) */

undefined4 __thiscall Aws::Crt::JsonObject::AsString(JsonObject *this,basic_string *param_1)

{
  undefined4 uVar1;
  aws_json_value *paVar2;
  undefined4 local_18;
  undefined4 uStack_14;

  uVar1 = ApiAllocator();
  ByteCursorFromString((Crt *)&local_18,param_1);
  paVar2 = (aws_json_value *)aws_json_value_new_string(uVar1,local_18,uStack_14);
  uVar1 = AsNewValue(this,paVar2);
  return uVar1;
}
