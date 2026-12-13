// 功能：功能未能确认；可见对 OssBucketRequest::validate、std::__cxx11::string::empty 的调用。
// 名称：validate
// 地址：0x210954
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketWebsiteRequest::validate() const */

int __thiscall AlibabaCloud::OSS::SetBucketWebsiteRequest::validate(SetBucketWebsiteRequest *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;

  iVar3 = OssBucketRequest::validate((OssBucketRequest *)this);
  if (iVar3 == 0) {
    iVar3 = std::__cxx11::string::empty();
    if (iVar3 == 0) {
      cVar2 = FUN_002108ac(this + 0x74);
      if (cVar2 == '\x01') {
        if ((this[0xa8] == (SetBucketWebsiteRequest)0x0) ||
           (cVar2 = FUN_002108ac(this + 0x90), cVar2 == '\x01')) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          iVar3 = 0x18a97;
        }
        else {
          iVar3 = 0;
        }
      }
      else {
        iVar3 = 0x18a96;
      }
    }
    else {
      iVar3 = 0x18a95;
    }
  }
  return iVar3;
}
