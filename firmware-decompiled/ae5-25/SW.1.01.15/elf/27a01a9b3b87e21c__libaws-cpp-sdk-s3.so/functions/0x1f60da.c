// 功能：构造 JSONInput 对象。
// 名称：JSONInput
// 地址：0x1f60da
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::JSONInput::JSONInput(Aws::Utils::Xml::XmlNode const&) */

JSONInput * __thiscall Aws::S3::Model::JSONInput::JSONInput(JSONInput *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (JSONInput)0x0;
  operator=(this,param_1);
  return this;
}
