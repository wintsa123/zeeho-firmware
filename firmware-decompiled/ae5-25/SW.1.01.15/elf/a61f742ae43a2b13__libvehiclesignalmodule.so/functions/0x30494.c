// 功能：功能未能确认；可见将 0 写入 this 偏移 4 处的操作。
// 名称：GetResponseChecksumAlgorithmNames[abi:cxx11]
// 地址：0x30494
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::GetResponseChecksumAlgorithmNames[abi:cxx11]() const */

void __thiscall
Aws::AmazonWebServiceRequest::GetResponseChecksumAlgorithmNames_abi_cxx11_
          (AmazonWebServiceRequest *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
