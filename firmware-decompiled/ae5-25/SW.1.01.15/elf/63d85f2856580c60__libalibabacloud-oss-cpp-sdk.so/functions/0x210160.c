// 功能：构造 Tagging 对象。
// 名称：Tagging
// 地址：0x210160
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Tagging::Tagging(AlibabaCloud::OSS::Tagging const&) */

Tagging * __thiscall AlibabaCloud::OSS::Tagging::Tagging(Tagging *this,Tagging *param_1)

{
  std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::vector
            ((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)this,
             (vector *)param_1);
  return this;
}
