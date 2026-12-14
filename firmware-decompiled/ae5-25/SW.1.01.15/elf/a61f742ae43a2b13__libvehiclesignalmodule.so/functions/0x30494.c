// 功能：返回空的响应校验和算法名称容器（三个指针字清零）。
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
