// 功能：功能未能确认；可见对 OssBucketRequest::validate 的调用。
// 名称：validate
// 地址：0x20fc5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketStorageCapacityRequest::validate() const */

int __thiscall
AlibabaCloud::OSS::SetBucketStorageCapacityRequest::validate(SetBucketStorageCapacityRequest *this)

{
  int iVar1;

  iVar1 = OssBucketRequest::validate((OssBucketRequest *)this);
  if (iVar1 == 0) {
    if (*(int *)(this + 0x7c) < 0) {
      iVar1 = 0x18a94;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
