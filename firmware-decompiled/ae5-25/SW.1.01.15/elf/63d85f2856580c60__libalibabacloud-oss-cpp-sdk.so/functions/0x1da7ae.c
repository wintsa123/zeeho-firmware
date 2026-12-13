// 功能：Url：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x1da7ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::isEmpty() const */

undefined4 __thiscall AlibabaCloud::OSS::Url::isEmpty(Url *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = std::__cxx11::string::empty();
  if (((((iVar1 == 0) || (iVar1 = std::__cxx11::string::empty(), iVar1 == 0)) ||
       (iVar1 = std::__cxx11::string::empty(), iVar1 == 0)) ||
      ((iVar1 = std::__cxx11::string::empty(), iVar1 == 0 ||
       (iVar1 = std::__cxx11::string::empty(), iVar1 == 0)))) ||
     ((*(int *)(this + 0x78) != -1 ||
      ((iVar1 = std::__cxx11::string::empty(), iVar1 == 0 ||
       (iVar1 = std::__cxx11::string::empty(), iVar1 == 0)))))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
