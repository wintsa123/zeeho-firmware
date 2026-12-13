// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<AlibabaCloud::OSS::PartRecord>
// 地址：0x161740
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

PartRecord *
std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<AlibabaCloud::OSS::PartRecord>
          (PartRecord *param_1,PartRecord *param_2,PartRecord *param_3)

{
  PartRecord *pPVar1;

  pPVar1 = __copy_m<AlibabaCloud::OSS::PartRecord>(param_1,param_2,param_3);
  return pPVar1;
}
