// 功能：功能未能确认；可见函数指针操作。
// 名称：PutToPresignedUrl
// 地址：0x2b0bc0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::PutToPresignedUrl(Aws::Http::URI&) const */

void __thiscall
Aws::AmazonWebServiceRequest::PutToPresignedUrl(AmazonWebServiceRequest *this,URI *param_1)

{
  (**(code **)(*(int *)this + 0x90))(this,param_1);
  (**(code **)(*(int *)this + 0x18))(this,param_1);
  return;
}
