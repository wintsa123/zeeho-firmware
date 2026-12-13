// 功能：功能未能确认；可见将 0 写入 this 偏移 4 处的操作。
// 名称：GetChecksumAlgorithmName[abi:cxx11]
// 地址：0x3049e
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::GetChecksumAlgorithmName[abi:cxx11]() const */

void __thiscall
Aws::AmazonWebServiceRequest::GetChecksumAlgorithmName_abi_cxx11_(AmazonWebServiceRequest *this)

{
  *(AmazonWebServiceRequest **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (AmazonWebServiceRequest)0x0;
  return;
}
