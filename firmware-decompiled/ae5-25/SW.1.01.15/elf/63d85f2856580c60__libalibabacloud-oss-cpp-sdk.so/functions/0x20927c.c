// 功能：SelectObjectRequest：设置 InputFormat。
// 名称：setInputFormat
// 地址：0x20927c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SelectObjectRequest::setInputFormat(AlibabaCloud::OSS::InputFormat&) */

void __thiscall
AlibabaCloud::OSS::SelectObjectRequest::setInputFormat
          (SelectObjectRequest *this,InputFormat *param_1)

{
  *(InputFormat **)(this + 0x170) = param_1;
  return;
}
