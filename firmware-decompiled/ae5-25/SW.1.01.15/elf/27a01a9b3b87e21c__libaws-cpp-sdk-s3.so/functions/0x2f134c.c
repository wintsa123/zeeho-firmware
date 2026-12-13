// 功能：构造 Destination 对象。
// 名称：Destination
// 地址：0x2f134c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Destination::Destination(Aws::S3::Model::Destination&&) */

Destination * __thiscall
Aws::S3::Model::Destination::Destination(Destination *this,Destination *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  this[0x3c] = param_1[0x3c];
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x44) = uVar1;
  this[0x48] = param_1[0x48];
  EncryptionConfiguration::EncryptionConfiguration
            ((EncryptionConfiguration *)(this + 0x4c),(EncryptionConfiguration *)(param_1 + 0x4c));
  this[0x68] = param_1[0x68];
  uVar1 = *(undefined4 *)(param_1 + 0x70);
  uVar2 = *(undefined4 *)(param_1 + 0x74);
  uVar3 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(this + 0x70) = uVar1;
  *(undefined4 *)(this + 0x74) = uVar2;
  *(undefined4 *)(this + 0x78) = uVar3;
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  this[0x80] = param_1[0x80];
  uVar1 = *(undefined4 *)(param_1 + 0x88);
  uVar2 = *(undefined4 *)(param_1 + 0x8c);
  uVar3 = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(this + 0x88) = uVar1;
  *(undefined4 *)(this + 0x8c) = uVar2;
  *(undefined4 *)(this + 0x90) = uVar3;
  *(undefined4 *)(this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  this[0x98] = param_1[0x98];
  return this;
}
