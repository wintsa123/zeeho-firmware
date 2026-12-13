// 功能：Tagging：执行赋值操作。
// 名称：operator=
// 地址：0x1e0ca6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Tagging::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::Tagging const&) */

Tagging * __thiscall AlibabaCloud::OSS::Tagging::operator=(Tagging *this,Tagging *param_1)

{
  std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::operator=
            ((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)this,
             (vector *)param_1);
  return this;
}
