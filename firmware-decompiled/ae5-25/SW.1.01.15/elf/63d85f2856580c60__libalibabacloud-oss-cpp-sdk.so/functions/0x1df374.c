// 功能：功能未能确认；可见对 OssObjectRequest::validate 的调用。
// 名称：validate
// 地址：0x1df374
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSelectObjectMetaRequest::validate() const */

int __thiscall
AlibabaCloud::OSS::CreateSelectObjectMetaRequest::validate(CreateSelectObjectMetaRequest *this)

{
  int iVar1;

  iVar1 = OssObjectRequest::validate((OssObjectRequest *)this);
  if (iVar1 == 0) {
    if (*(int *)(this + 0x90) == 0) {
      iVar1 = 0x18ac8;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
