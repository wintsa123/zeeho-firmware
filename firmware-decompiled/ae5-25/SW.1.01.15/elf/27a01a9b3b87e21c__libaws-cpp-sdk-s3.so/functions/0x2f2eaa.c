// 功能：构造 Part 对象。
// 名称：Part
// 地址：0x2f2eaa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Part::Part(Aws::S3::Model::Part&&) */

Part * __thiscall Aws::S3::Model::Part::Part(Part *this,Part *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = param_1[4];
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)(this + 0x14) = uVar3;
  this[0x18] = param_1[0x18];
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x3c) = uVar1;
  this[0x40] = param_1[0x40];
  std::__cxx11::string::string((string *)(this + 0x44),(string *)(param_1 + 0x44));
  this[0x5c] = param_1[0x5c];
  std::__cxx11::string::string((string *)(this + 0x60),(string *)(param_1 + 0x60));
  this[0x78] = param_1[0x78];
  std::__cxx11::string::string((string *)(this + 0x7c),(string *)(param_1 + 0x7c));
  this[0x94] = param_1[0x94];
  std::__cxx11::string::string((string *)(this + 0x98),(string *)(param_1 + 0x98));
  this[0xb0] = param_1[0xb0];
  return this;
}
