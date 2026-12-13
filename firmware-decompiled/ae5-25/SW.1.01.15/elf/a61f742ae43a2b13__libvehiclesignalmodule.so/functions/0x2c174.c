// 功能：通过过程链接表转发对 Aws::Client::AWSError::AWSError 的调用。
// 名称：AWSError<Aws::Client::CoreErrors>
// 地址：0x2c174
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::S3::S3Errors>::AWSError<Aws::Client::CoreErrors>
          (AWSError<Aws::S3::S3Errors> *this,AWSError *param_1)

{
  AWSError<Aws::Client::CoreErrors>(this,param_1);
  return;
}
