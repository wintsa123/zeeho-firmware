// 功能：构造 ProgressEvent 对象。
// 名称：ProgressEvent
// 地址：0x209ee6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ProgressEvent::ProgressEvent(Aws::Utils::Xml::XmlNode const&) */

ProgressEvent * __thiscall
Aws::S3::Model::ProgressEvent::ProgressEvent(ProgressEvent *this,XmlNode *param_1)

{
  Progress::Progress((Progress *)this);
  this[0x30] = (ProgressEvent)0x0;
  operator=(this,param_1);
  return this;
}
