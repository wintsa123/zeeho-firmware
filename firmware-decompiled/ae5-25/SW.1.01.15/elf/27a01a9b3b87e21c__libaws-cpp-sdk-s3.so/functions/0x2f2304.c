// 功能：构造 MultipartUpload 对象。
// 名称：MultipartUpload
// 地址：0x2f2304
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MultipartUpload::MultipartUpload(Aws::S3::Model::MultipartUpload&&) */

MultipartUpload * __thiscall
Aws::S3::Model::MultipartUpload::MultipartUpload(MultipartUpload *this,MultipartUpload *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  uVar3 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x3c) = uVar1;
  *(undefined4 *)(this + 0x40) = uVar2;
  *(undefined4 *)(this + 0x44) = uVar3;
  this[0x48] = param_1[0x48];
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  this[0x50] = param_1[0x50];
  Owner::Owner((Owner *)(this + 0x54),(Owner *)(param_1 + 0x54));
  this[0x8c] = param_1[0x8c];
  Initiator::Initiator((Initiator *)(this + 0x90),(Initiator *)(param_1 + 0x90));
  this[200] = param_1[200];
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  this[0xd0] = param_1[0xd0];
  return this;
}
