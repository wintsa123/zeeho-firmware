// 功能：功能未能确认；可见对 OssResumableBaseRequest::validate 的调用。
// 名称：validate
// 地址：0x213c3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultiCopyObjectRequest::validate() const */

int __thiscall AlibabaCloud::OSS::MultiCopyObjectRequest::validate(MultiCopyObjectRequest *this)

{
  int iVar1;

  iVar1 = OssResumableBaseRequest::validate((OssResumableBaseRequest *)this);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  return iVar1;
}
