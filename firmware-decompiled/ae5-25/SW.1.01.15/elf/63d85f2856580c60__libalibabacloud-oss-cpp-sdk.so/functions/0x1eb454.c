// 功能：LifecycleRule：添加 Tag。
// 名称：addTag
// 地址：0x1eb454
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::addTag(AlibabaCloud::OSS::Tag const&) */

void __thiscall AlibabaCloud::OSS::LifecycleRule::addTag(LifecycleRule *this,Tag *param_1)

{
  std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::push_back
            ((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)(this + 0x78),
             param_1);
  return;
}
