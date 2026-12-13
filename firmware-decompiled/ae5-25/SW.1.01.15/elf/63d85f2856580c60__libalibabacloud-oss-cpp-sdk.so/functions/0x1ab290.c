// 功能：析构 SimpleRSAEncryptionMaterials 对象。
// 名称：~SimpleRSAEncryptionMaterials
// 地址：0x1ab290
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SimpleRSAEncryptionMaterials::~SimpleRSAEncryptionMaterials() */

SimpleRSAEncryptionMaterials * __thiscall
AlibabaCloud::OSS::SimpleRSAEncryptionMaterials::~SimpleRSAEncryptionMaterials
          (SimpleRSAEncryptionMaterials *this)

{
  ~SimpleRSAEncryptionMaterials(this);
  operator_delete(this);
  return this;
}
