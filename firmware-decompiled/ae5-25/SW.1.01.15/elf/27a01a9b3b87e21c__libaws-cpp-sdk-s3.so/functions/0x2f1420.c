// 功能：构造 ReplicationRule 对象。
// 名称：ReplicationRule
// 地址：0x2f1420
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationRule::ReplicationRule(Aws::S3::Model::ReplicationRule&&) */

ReplicationRule * __thiscall
Aws::S3::Model::ReplicationRule::ReplicationRule(ReplicationRule *this,ReplicationRule *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  this[0x20] = param_1[0x20];
  ReplicationRuleFilter::ReplicationRuleFilter
            ((ReplicationRuleFilter *)(this + 0x24),(ReplicationRuleFilter *)(param_1 + 0x24));
  this[0xac] = param_1[0xac];
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  this[0xb4] = param_1[0xb4];
  uVar1 = *(undefined4 *)(param_1 + 0xbc);
  uVar2 = *(undefined4 *)(param_1 + 0xc0);
  uVar3 = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(this + 0xbc) = uVar1;
  *(undefined4 *)(this + 0xc0) = uVar2;
  *(undefined4 *)(this + 0xc4) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(this + 0xcc) = uVar1;
  this[0xd0] = param_1[0xd0];
  uVar1 = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(this + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(this + 0xd8) = uVar1;
  this[0xdc] = param_1[0xdc];
  Destination::Destination((Destination *)(this + 0xe0),(Destination *)(param_1 + 0xe0));
  this[0x17c] = param_1[0x17c];
  uVar1 = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)(this + 0x180) = *(undefined4 *)(param_1 + 0x180);
  *(undefined4 *)(this + 0x184) = uVar1;
  this[0x188] = param_1[0x188];
  return this;
}
