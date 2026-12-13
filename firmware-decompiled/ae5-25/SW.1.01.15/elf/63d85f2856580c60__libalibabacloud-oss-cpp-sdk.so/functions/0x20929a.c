// 功能：SelectObjectRequest：设置 OutputFormat。
// 名称：setOutputFormat
// 地址：0x20929a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SelectObjectRequest::setOutputFormat(AlibabaCloud::OSS::OutputFormat&) */

void __thiscall
AlibabaCloud::OSS::SelectObjectRequest::setOutputFormat
          (SelectObjectRequest *this,OutputFormat *param_1)

{
  *(OutputFormat **)(this + 0x174) = param_1;
  return;
}
