// 功能：Url：判断是否为 Valid。
// 名称：isValid
// 地址：0x1da83c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::isValid() const */

undefined1 __thiscall AlibabaCloud::OSS::Url::isValid(Url *this)

{
  int iVar1;
  undefined1 local_9;

  iVar1 = isEmpty(this);
  if (iVar1 == 0) {
    iVar1 = std::__cxx11::string::empty();
    if (iVar1 == 0) {
      local_9 = 1;
      iVar1 = std::__cxx11::string::empty();
      if (iVar1 != 0) {
        local_9 = std::__cxx11::string::empty();
      }
    }
    else {
      local_9 = 0;
    }
  }
  else {
    local_9 = 0;
  }
  return local_9;
}
