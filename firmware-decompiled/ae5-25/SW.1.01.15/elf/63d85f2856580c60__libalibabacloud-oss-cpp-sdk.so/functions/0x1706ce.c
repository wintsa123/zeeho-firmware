// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode>，返回处理结果。
// 名称：FUN_001706ce
// 地址：0x1706ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001706ce(string *param_1,_Ios_Openmode *param_2)

{
  undefined4 uVar1;

  uVar1 = std::operator|(0x10,0x20);
  std::operator|(uVar1,4);
  std::make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode>(param_1,param_2);
  return param_1;
}
