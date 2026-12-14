// 功能：实现 GetModeledError<Aws::S3::Model::InvalidObjectState>：中止执行流程或报告断言失败；调用 Aws::S3::S3Error::GetModeledError<Aws::S3::Model::InvalidObjectState>、GetErrorType、__assert_fail、Aws::S3::S3Error::GetModeledError、GetXmlPayload，使用字符串 "this->GetErrorType() == S3Errors:…
// 名称：GetModeledError<Aws::S3::Model::InvalidObjectState>
// 地址：0x1c8f1c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InvalidObjectState
   Aws::S3::S3Error::GetModeledError<Aws::S3::Model::InvalidObjectState>() */

InvalidObjectState * Aws::S3::S3Error::GetModeledError<Aws::S3::Model::InvalidObjectState>(void)

{
  InvalidObjectState *in_r0;
  int iVar1;
  AWSError<Aws::S3::S3Errors> *in_r1;
  XmlNode aXStack_10 [8];

  iVar1 = Client::AWSError<Aws::S3::S3Errors>::GetErrorType(in_r1);
  if (iVar1 != 0x83) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("this->GetErrorType() == S3Errors::INVALID_OBJECT_STATE",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/generated/src/aws-cpp-sdk-s3/source/S3Errors.cpp"
                  ,0x16,
                  "T Aws::S3::S3Error::GetModeledError() [with T = Aws::S3::Model::InvalidObjectState]"
                 );
  }
  Client::AWSError<Aws::S3::S3Errors>::GetXmlPayload(in_r1);
  Aws::Utils::Xml::XmlDocument::GetRootElement();
  Model::InvalidObjectState::InvalidObjectState(in_r0,aXStack_10);
  return in_r0;
}
