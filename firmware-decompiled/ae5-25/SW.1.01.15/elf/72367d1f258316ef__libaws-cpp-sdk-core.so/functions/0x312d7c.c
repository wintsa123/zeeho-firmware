// 功能：预签名请求入口：先调用虚方法 0x90 设置预签名相关请求参数，再调用虚方法 0x18 把请求写入传入 URI
// 名称：PutToPresignedUrl
// 地址：0x312d7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::PutToPresignedUrl(Aws::Http::URI&) const */

void __thiscall
Aws::AmazonWebServiceRequest::PutToPresignedUrl(AmazonWebServiceRequest *this,URI *param_1)

{
  (**(code **)(*(int *)this + 0x90))(this,param_1);
  (**(code **)(*(int *)this + 0x18))(this,param_1);
  return;
}
