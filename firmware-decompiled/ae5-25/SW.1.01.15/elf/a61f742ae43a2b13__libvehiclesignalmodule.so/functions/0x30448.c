// 功能：功能未能确认；可见函数指针操作。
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
