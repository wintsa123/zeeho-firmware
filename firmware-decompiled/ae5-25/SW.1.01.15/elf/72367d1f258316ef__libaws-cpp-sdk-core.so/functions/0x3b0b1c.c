// 功能：返回错误的 XML 载荷，并断言当前载荷类型不是 JSON。
// 名称：GetXmlPayload
// 地址：0x3b0b1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::GetXmlPayload() const */

AWSError<Aws::Client::CoreErrors> * __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::GetXmlPayload
          (AWSError<Aws::Client::CoreErrors> *this)

{
  if (*(int *)(this + 0x80) == 2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_errorPayloadType != ErrorPayloadType::JSON",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/client/AWSError.h"
                  ,0xe2,
                  "const Aws::Utils::Xml::XmlDocument& Aws::Client::AWSError<ERROR_TYPE>::GetXmlPayload() const [with ERROR_TYPE = Aws::Client::CoreErrors]"
                 );
  }
  return this + 0x84;
}
