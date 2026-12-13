// 功能：功能未能确认；可见对 __shared_count、_Function_base 的调用。
// 名称：FUN_0003c3e8
// 地址：0x3c3e8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

int FUN_0003c3e8(int param_1)

{
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 400));
  std::_Function_base::~_Function_base((_Function_base *)(param_1 + 0x17c));
  Aws::S3::Model::ListObjectsV2Request::~ListObjectsV2Request
            ((ListObjectsV2Request *)(param_1 + 0xc));
  return param_1;
}
