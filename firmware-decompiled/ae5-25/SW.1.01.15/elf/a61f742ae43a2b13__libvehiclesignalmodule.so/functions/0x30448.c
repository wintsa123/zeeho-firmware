// 功能：AmazonWebServiceRequest::PutToPresignedUrl 转发入口：先经虚表槽 0x90 调用派生类钩子，再经虚表槽 0x18 将 URI 传给具体实现。
// 名称：PutToPresignedUrl
// 地址：0x30448
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::PutToPresignedUrl(Aws::Http::URI&) const */

void __thiscall
Aws::AmazonWebServiceRequest::PutToPresignedUrl(AmazonWebServiceRequest *this,URI *param_1)

{
  (**(code **)(*(int *)this + 0x90))();
                    /* WARNING: Could not recover jumptable at 0x00030462. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x18))(this,param_1);
  return;
}
