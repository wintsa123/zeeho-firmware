// 功能：实现 __uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::PartRecord_const*,std::vector<Aliba…：清理、释放相关资源或注销对象；调用 FUN_0021ff1a。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::PartRecord_const*,std::vector<AlibabaCloud::OSS::PartRecord,std::allocator<AlibabaCloud::OSS::PartRecord>>>,AlibabaCloud::OSS::PartRecord*>
// 地址：0x21fc28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PartRecord*
   std::__uninitialized_copy<true>::__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::PartRecord
   const*, std::vector<AlibabaCloud::OSS::PartRecord, std::allocator<AlibabaCloud::OSS::PartRecord>
   > >, AlibabaCloud::OSS::PartRecord*>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::PartRecord
   const*, std::vector<AlibabaCloud::OSS::PartRecord, std::allocator<AlibabaCloud::OSS::PartRecord>
   > >, __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::PartRecord const*,
   std::vector<AlibabaCloud::OSS::PartRecord, std::allocator<AlibabaCloud::OSS::PartRecord> > >,
   AlibabaCloud::OSS::PartRecord*) */

PartRecord *
std::__uninitialized_copy<true>::
__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::PartRecord_const*,std::vector<AlibabaCloud::OSS::PartRecord,std::allocator<AlibabaCloud::OSS::PartRecord>>>,AlibabaCloud::OSS::PartRecord*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  PartRecord *pPVar1;

  pPVar1 = (PartRecord *)FUN_0021ff1a(param_1,param_2,param_3);
  return pPVar1;
}
