// 功能：功能未能确认；可见对 OssObjectRequest::validate、empty 的调用。
// 名称：validate
// 地址：0x1dc3b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadRequest::validate() const */

int __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadRequest::validate(CompleteMultipartUploadRequest *this)

{
  int iVar1;

  iVar1 = OssObjectRequest::validate((OssObjectRequest *)this);
  if (iVar1 == 0) {
    iVar1 = std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::empty
                      ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
                       (this + 0x90));
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0x18a9b;
    }
  }
  return iVar1;
}
