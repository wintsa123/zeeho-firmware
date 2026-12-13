// 功能：功能未能确认；可见对 Bucket_abi_cxx11_ 的调用。
// 名称：validate
// 地址：0x19db8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssBucketRequest::validate() const */

undefined4 __thiscall AlibabaCloud::OSS::OssBucketRequest::validate(OssBucketRequest *this)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = Bucket_abi_cxx11_(this);
  cVar1 = FUN_0022a95c(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x18a89;
  }
  return uVar2;
}
