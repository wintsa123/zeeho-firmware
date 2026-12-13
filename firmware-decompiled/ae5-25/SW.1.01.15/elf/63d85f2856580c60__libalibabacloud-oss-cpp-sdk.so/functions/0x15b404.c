// 功能：通过过程链接表转发对 std::__relocate_object_a 的调用。
// 名称：__relocate_object_a<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
// 地址：0x15b404
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __relocate_object_a<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
               (Tag *param_1,Tag *param_2,allocator *param_3)

{
  __relocate_object_a<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
            (param_1,param_2,param_3);
  return;
}
