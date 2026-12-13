// 功能：析构 EncryptionMaterials 对象。
// 名称：~EncryptionMaterials
// 地址：0x1ab13c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::EncryptionMaterials::~EncryptionMaterials() */

EncryptionMaterials * __thiscall
AlibabaCloud::OSS::EncryptionMaterials::~EncryptionMaterials(EncryptionMaterials *this)

{
  ~EncryptionMaterials(this);
  operator_delete(this);
  return this;
}
