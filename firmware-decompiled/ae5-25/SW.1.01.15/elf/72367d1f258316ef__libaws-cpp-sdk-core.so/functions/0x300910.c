// 功能：通过过程链接表转发对 Aws::Client::AWSError::SetXmlPayload 的调用。
// 名称：SetXmlPayload
// 地址：0x300910
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetXmlPayload
          (AWSError<Aws::Client::CoreErrors> *this,XmlDocument *param_1)

{
  SetXmlPayload(this,param_1);
  return;
}
