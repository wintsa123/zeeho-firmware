// 功能：功能未能确认；可见对 OssBucketRequest::validate 的调用。
// 名称：validate
// 地址：0x20eba8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketLoggingRequest::validate() const */

int __thiscall AlibabaCloud::OSS::SetBucketLoggingRequest::validate(SetBucketLoggingRequest *this)

{
  char cVar1;
  int iVar2;

  iVar2 = OssBucketRequest::validate((OssBucketRequest *)this);
  if (iVar2 == 0) {
    cVar1 = FUN_0022a95c(this + 0x74);
    if (cVar1 == '\x01') {
      cVar1 = FUN_0022a9f0(this + 0x8c);
      if (cVar1 == '\x01') {
        iVar2 = 0;
      }
      else {
        iVar2 = 0x18a93;
      }
    }
    else {
      iVar2 = 0x18a89;
    }
  }
  return iVar2;
}
