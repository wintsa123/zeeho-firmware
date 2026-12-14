// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::DownloadObjectRequest::FilePath_abi_cxx11_、std::make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode>，返回处理结果。
// 名称：FUN_001ac782
// 地址：0x1ac782
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001ac782(string *param_1,undefined4 *param_2)

{
  _Ios_Openmode *p_Var1;
  undefined4 uVar2;

  p_Var1 = (_Ios_Openmode *)
           AlibabaCloud::OSS::DownloadObjectRequest::FilePath_abi_cxx11_
                     ((DownloadObjectRequest *)*param_2);
  uVar2 = std::operator|(0x10,8);
  uVar2 = std::operator|(uVar2,0x20);
  std::operator|(uVar2,4);
  std::make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode>(param_1,p_Var1);
  return param_1;
}
