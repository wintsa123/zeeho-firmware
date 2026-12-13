// 功能：功能未能确认；可见对 GetXmlPayload 的调用。
// 名称：GetXmlPayloadFromError
// 地址：0x379bac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::XmlErrorMarshaller::GetXmlPayloadFromError(Aws::Client::AWSError<Aws::Client::CoreErrors>
   const&) const */

undefined4 __thiscall
Aws::Client::XmlErrorMarshaller::GetXmlPayloadFromError(XmlErrorMarshaller *this,AWSError *param_1)

{
  undefined4 uVar1;

  uVar1 = AWSError<Aws::Client::CoreErrors>::GetXmlPayload
                    ((AWSError<Aws::Client::CoreErrors> *)param_1);
  return uVar1;
}
