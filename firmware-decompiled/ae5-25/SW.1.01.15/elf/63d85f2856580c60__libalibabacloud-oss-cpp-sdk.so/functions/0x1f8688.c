// 功能：LifecycleRule：检查是否具有 AbortMultipartUpload。
// 名称：hasAbortMultipartUpload
// 地址：0x1f8688
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::hasAbortMultipartUpload() const */

undefined4 __thiscall AlibabaCloud::OSS::LifecycleRule::hasAbortMultipartUpload(LifecycleRule *this)

{
  char cVar1;
  int iVar2;

  iVar2 = LifeCycleExpiration::Days((LifeCycleExpiration *)(this + 0x5c));
  if (iVar2 == 0) {
    LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_((LifeCycleExpiration *)(this + 0x5c));
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 == '\x01') {
      return 0;
    }
  }
  return 1;
}
