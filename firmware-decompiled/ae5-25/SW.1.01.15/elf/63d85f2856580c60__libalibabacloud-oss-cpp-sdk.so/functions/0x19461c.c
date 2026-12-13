// 功能：析构 Tagging 对象。
// 名称：~Tagging
// 地址：0x19461c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Tagging::~Tagging() */

Tagging * __thiscall AlibabaCloud::OSS::Tagging::~Tagging(Tagging *this)

{
  std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::~vector
            ((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)this);
  return this;
}
