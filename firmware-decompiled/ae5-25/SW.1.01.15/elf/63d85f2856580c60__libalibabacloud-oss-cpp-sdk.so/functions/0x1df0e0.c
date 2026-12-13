// 功能：CreateSelectObjectMetaRequest：设置 InputFormat。
// 名称：setInputFormat
// 地址：0x1df0e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSelectObjectMetaRequest::setInputFormat(AlibabaCloud::OSS::InputFormat&)
    */

void __thiscall
AlibabaCloud::OSS::CreateSelectObjectMetaRequest::setInputFormat
          (CreateSelectObjectMetaRequest *this,InputFormat *param_1)

{
  *(InputFormat **)(this + 0x90) = param_1;
  return;
}
