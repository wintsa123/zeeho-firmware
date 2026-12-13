// 功能：ServiceRequest：设置 TransferProgress。
// 名称：setTransferProgress
// 地址：0x19f150
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ServiceRequest::setTransferProgress(AlibabaCloud::OSS::TransferProgress
   const&) */

void __thiscall
AlibabaCloud::OSS::ServiceRequest::setTransferProgress
          (ServiceRequest *this,TransferProgress *param_1)

{
  OSS::TransferProgress::operator=((TransferProgress *)(this + 0x30),param_1);
  return;
}
