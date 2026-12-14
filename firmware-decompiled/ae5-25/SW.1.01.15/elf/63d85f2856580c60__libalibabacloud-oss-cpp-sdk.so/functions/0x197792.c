// 功能：实现 _Destroy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>：清理、释放相关资源或注销对象；调用 std::_Destroy<AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag>、std::_Destroy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>、_Destroy<AlibabaCloud::OSS::Tag*>。
// 名称：_Destroy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>
// 地址：0x197792
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag>(AlibabaCloud::OSS::Tag*,
   AlibabaCloud::OSS::Tag*, std::allocator<AlibabaCloud::OSS::Tag>&) */

void std::_Destroy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>
               (Tag *param_1,Tag *param_2,allocator *param_3)

{
  _Destroy<AlibabaCloud::OSS::Tag*>(param_1,param_2);
  return;
}
