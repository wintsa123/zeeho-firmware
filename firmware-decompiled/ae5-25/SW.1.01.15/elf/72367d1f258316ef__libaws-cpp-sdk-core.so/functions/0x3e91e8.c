// 功能：功能未能确认；可见对 c_str、NewArray 的调用。
// 名称：WithArray
// 地址：0x3e91e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithArray(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&, std::vector<Aws::Crt::JsonObject,
   Aws::Crt::StlAllocator<Aws::Crt::JsonObject> >&&) */

undefined4 __thiscall
Aws::Crt::JsonObject::WithArray(JsonObject *this,basic_string *param_1,vector *param_2)

{
  char *pcVar1;
  type *ptVar2;
  aws_json_value *paVar3;
  undefined4 uVar4;

  pcVar1 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)param_1);
  ptVar2 = std::
           move<std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>&>
                     (param_2);
  paVar3 = (aws_json_value *)NewArray((vector *)ptVar2);
  uVar4 = WithNewKeyValue(this,pcVar1,paVar3);
  return uVar4;
}
