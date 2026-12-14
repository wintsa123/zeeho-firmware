// 功能：实现 operator<<：处理相关业务逻辑；调用 Json::TEMPNAMEPLACEHOLDERVALUE、StreamWriterBuilder::StreamWriterBuilder、StreamWriterBuilder::newStreamWriter、StreamWriterBuilder::~StreamWriterBuilder，返回处理结果。
// 名称：operator<<
// 地址：0x17dc94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, Json::Value const&) */

ostream * Json::operator<<(ostream *param_1,Value *param_2)

{
  int *piVar1;
  StreamWriterBuilder aSStack_38 [36];

  StreamWriterBuilder::StreamWriterBuilder(aSStack_38);
  piVar1 = (int *)StreamWriterBuilder::newStreamWriter(aSStack_38);
  (**(code **)(*piVar1 + 8))(piVar1,param_2,param_1);
  (**(code **)(*piVar1 + 4))(piVar1);
  StreamWriterBuilder::~StreamWriterBuilder(aSStack_38);
  return param_1;
}
