// 功能：判断凭据是否为空：access key 与 secret key 两个字符串均为空时返回真。
// 名称：IsEmpty
// 地址：0x3a40a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentials::IsEmpty() const */

undefined4 Aws::Auth::AWSCredentials::IsEmpty(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = std::__cxx11::string::empty();
  if ((iVar1 == 0) || (iVar1 = std::__cxx11::string::empty(), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
