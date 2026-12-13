// 功能：构造 CompletedPart 对象。
// 名称：CompletedPart
// 地址：0x3441c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompletedPart::CompletedPart(Aws::S3::Model::CompletedPart const&) */

CompletedPart * __thiscall
Aws::S3::Model::CompletedPart::CompletedPart(CompletedPart *this,CompletedPart *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  this[0x50] = param_1[0x50];
  std::__cxx11::string::string((string *)(this + 0x54),(string *)(param_1 + 0x54));
  this[0x6c] = param_1[0x6c];
  std::__cxx11::string::string((string *)(this + 0x70),(string *)(param_1 + 0x70));
  this[0x88] = param_1[0x88];
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  this[0x90] = param_1[0x90];
  return this;
}
