// 功能：向当前 JSON 对象写入字符串数组（键 const char*）：用 ApiAllocator 创建 aws_json_value 数组，遍历 vector<CrtString> 逐个创建字符串元素并添加，最后 WithNewKeyValue 挂接。
// 名称：WithArray
// 地址：0x3e8fea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithArray(char const*, std::vector<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> >,
   Aws::Crt::StlAllocator<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > > > const&) */

undefined4 __thiscall
Aws::Crt::JsonObject::WithArray(JsonObject *this,char *param_1,vector *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  basic_string *local_1c;
  vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
  *local_18;
  aws_json_value *local_14;

  uVar2 = ApiAllocator();
  local_14 = (aws_json_value *)aws_json_value_new_array(uVar2);
  local_18 = (vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
              *)param_2;
  local_28 = std::
             vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
             ::begin((vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
                      *)param_2);
  local_2c = std::
             vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
             ::end(local_18);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_28,(__normal_iterator *)&local_2c), bVar1) {
    local_1c = (basic_string *)
               __gnu_cxx::
               __normal_iterator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const*,std::vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>>
               ::operator*((__normal_iterator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const*,std::vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>>
                            *)&local_28);
    uVar2 = ApiAllocator();
    ByteCursorFromString((Crt *)&local_24,local_1c);
    uVar2 = aws_json_value_new_string(uVar2,local_24,uStack_20);
    aws_json_value_add_array_element(local_14,uVar2);
    __gnu_cxx::
    __normal_iterator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const*,std::vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>>
    ::operator++((__normal_iterator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const*,std::vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>>
                  *)&local_28);
  }
  uVar2 = WithNewKeyValue(this,param_1,local_14);
  return uVar2;
}
