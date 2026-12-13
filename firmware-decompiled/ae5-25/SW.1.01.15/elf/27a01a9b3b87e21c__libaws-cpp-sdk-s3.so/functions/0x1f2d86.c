// 功能：构造 InputSerialization 对象。
// 名称：InputSerialization
// 地址：0x1f2d86
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InputSerialization::InputSerialization(Aws::Utils::Xml::XmlNode const&) */

InputSerialization * __thiscall
Aws::S3::Model::InputSerialization::InputSerialization(InputSerialization *this,XmlNode *param_1)

{
  CSVInput::CSVInput((CSVInput *)this);
  this[0x94] = (InputSerialization)0x0;
  *(undefined4 *)(this + 0x98) = 0;
  this[0x9c] = (InputSerialization)0x0;
  JSONInput::JSONInput((JSONInput *)(this + 0xa0));
  this[0xa8] = (InputSerialization)0x0;
  ParquetInput::ParquetInput((ParquetInput *)(this + 0xa9));
  this[0xaa] = (InputSerialization)0x0;
  operator=(this,param_1);
  return this;
}
