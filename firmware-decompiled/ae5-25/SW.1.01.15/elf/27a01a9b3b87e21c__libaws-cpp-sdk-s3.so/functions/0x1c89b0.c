// 功能：功能未能确认；可见对 S3::S3ErrorMapper::GetErrorForName、GetErrorType 的调用。
// 名称：FindErrorByName
// 地址：0x1c89b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::S3ErrorMarshaller::FindErrorByName(char const*) const */

char * Aws::Client::S3ErrorMarshaller::FindErrorByName(char *param_1)

{
  int iVar1;
  char *in_r2;
  S3ErrorMapper aSStack_b4 [172];

  S3::S3ErrorMapper::GetErrorForName(aSStack_b4,in_r2);
  iVar1 = AWSError<Aws::Client::CoreErrors>::GetErrorType
                    ((AWSError<Aws::Client::CoreErrors> *)aSStack_b4);
  if (iVar1 == 100) {
    Aws::Client::AWSErrorMarshaller::FindErrorByName(param_1);
  }
  else {
    AWSError<Aws::Client::CoreErrors>::AWSError
              ((AWSError<Aws::Client::CoreErrors> *)param_1,(AWSError *)aSStack_b4);
  }
  AWSError<Aws::Client::CoreErrors>::~AWSError((AWSError<Aws::Client::CoreErrors> *)aSStack_b4);
  return param_1;
}
