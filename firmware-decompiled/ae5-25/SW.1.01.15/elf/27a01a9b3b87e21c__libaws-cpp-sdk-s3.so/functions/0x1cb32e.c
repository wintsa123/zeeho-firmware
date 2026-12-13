// 功能：构造 AccelerateConfiguration 对象。
// 名称：AccelerateConfiguration
// 地址：0x1cb32e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AccelerateConfiguration::AccelerateConfiguration(Aws::Utils::Xml::XmlNode const&)
    */

AccelerateConfiguration * __thiscall
Aws::S3::Model::AccelerateConfiguration::AccelerateConfiguration
          (AccelerateConfiguration *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (AccelerateConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
