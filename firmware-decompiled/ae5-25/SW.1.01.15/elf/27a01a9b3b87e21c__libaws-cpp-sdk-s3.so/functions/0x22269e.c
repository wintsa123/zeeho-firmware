// 功能：构造 Tiering 对象。
// 名称：Tiering
// 地址：0x22269e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Tiering::Tiering(Aws::Utils::Xml::XmlNode const&) */

Tiering * __thiscall Aws::S3::Model::Tiering::Tiering(Tiering *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (Tiering)0x0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (Tiering)0x0;
  operator=(this,param_1);
  return this;
}
