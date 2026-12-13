// 功能：AWSCredentials：执行赋值操作。
// 名称：operator=
// 地址：0x33240c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentials::TEMPNAMEPLACEHOLDERVALUE(Aws::Auth::AWSCredentials const&) */

AWSCredentials * __thiscall
Aws::Auth::AWSCredentials::operator=(AWSCredentials *this,AWSCredentials *param_1)

{
  undefined4 uVar1;

  std::__cxx11::string::operator=((string *)this,(string *)param_1);
  std::__cxx11::string::operator=((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::operator=((string *)(this + 0x30),(string *)(param_1 + 0x30));
  uVar1 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x4c) = uVar1;
  this[0x50] = param_1[0x50];
  return this;
}
