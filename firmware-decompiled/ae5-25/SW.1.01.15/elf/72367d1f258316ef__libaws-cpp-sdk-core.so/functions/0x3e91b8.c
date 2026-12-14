// 功能：向当前 JSON 对象写入对象数组：键 CrtString 经 c_str() 转成 char*，用 NewArray(const vector<JsonObject>&) 拷贝转换为 aws_json_value 数组，再经 WithNewKeyValue 插入。
// 名称：WithArray
// 地址：0x3e91b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithArray(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&, std::vector<Aws::Crt::JsonObject,
   Aws::Crt::StlAllocator<Aws::Crt::JsonObject> > const&) */

undefined4 __thiscall
Aws::Crt::JsonObject::WithArray(JsonObject *this,basic_string *param_1,vector *param_2)

{
  char *pcVar1;
  aws_json_value *paVar2;
  undefined4 uVar3;

  pcVar1 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)param_1);
  paVar2 = (aws_json_value *)NewArray(param_2);
  uVar3 = WithNewKeyValue(this,pcVar1,paVar2);
  return uVar3;
}
