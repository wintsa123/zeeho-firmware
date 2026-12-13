// 功能：CompletedPart：执行赋值操作。
// 名称：operator=
// 地址：0x38512
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompletedPart::TEMPNAMEPLACEHOLDERVALUE(Aws::S3::Model::CompletedPart const&) */

CompletedPart * __thiscall
Aws::S3::Model::CompletedPart::operator=(CompletedPart *this,CompletedPart *param_1)

{
  std::__cxx11::string::_M_assign((string *)this);
  this[0x18] = param_1[0x18];
  std::__cxx11::string::_M_assign((string *)(this + 0x1c));
  this[0x34] = param_1[0x34];
  std::__cxx11::string::_M_assign((string *)(this + 0x38));
  this[0x50] = param_1[0x50];
  std::__cxx11::string::_M_assign((string *)(this + 0x54));
  this[0x6c] = param_1[0x6c];
  std::__cxx11::string::_M_assign((string *)(this + 0x70));
  this[0x88] = param_1[0x88];
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  this[0x90] = param_1[0x90];
  return this;
}
