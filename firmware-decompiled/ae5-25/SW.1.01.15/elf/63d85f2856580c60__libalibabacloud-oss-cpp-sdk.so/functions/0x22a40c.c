// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、std::__cxx11::string::rbegin、std::__cxx11::string::rend、FUN_0022d3fa，返回处理结果。
// 名称：FUN_0022a40c
// 地址：0x22a40c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0022a40c(string *param_1,char *param_2)

{
  allocator aaStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined4 local_14 [2];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,param_2,aaStack_34);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  std::__cxx11::string::rbegin();
  std::__cxx11::string::rend();
  FUN_0022d3fa(arStack_28,auStack_24,auStack_20);
  local_2c = std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::base
                       (arStack_28);
  __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
            ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_30,
             (__normal_iterator *)&local_2c);
  local_14[0] = std::__cxx11::string::end();
  __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
            ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_18,
             (__normal_iterator *)local_14);
  std::__cxx11::string::erase(param_1,local_30,local_18);
  return param_1;
}
