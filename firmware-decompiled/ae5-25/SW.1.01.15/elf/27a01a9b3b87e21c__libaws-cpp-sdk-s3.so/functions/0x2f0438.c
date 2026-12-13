// 功能：构造 LifecycleRule 对象。
// 名称：LifecycleRule
// 地址：0x2f0438
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleRule::LifecycleRule(Aws::S3::Model::LifecycleRule&&) */

LifecycleRule * __thiscall
Aws::S3::Model::LifecycleRule::LifecycleRule(LifecycleRule *this,LifecycleRule *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)(this + 0xc) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 0x18) = uVar2;
  *(undefined4 *)(this + 0x1c) = uVar3;
  this[0x20] = param_1[0x20];
  std::__cxx11::string::string((string *)(this + 0x24),(string *)(param_1 + 0x24));
  this[0x3c] = param_1[0x3c];
  LifecycleRuleFilter::LifecycleRuleFilter
            ((LifecycleRuleFilter *)(this + 0x40),(LifecycleRuleFilter *)(param_1 + 0x40));
  this[0x110] = param_1[0x110];
  *(undefined4 *)(this + 0x114) = *(undefined4 *)(param_1 + 0x114);
  this[0x118] = param_1[0x118];
  std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>::vector
            ((vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>> *)
             (this + 0x11c),(vector *)(param_1 + 0x11c));
  this[0x128] = param_1[0x128];
  std::
  vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
  ::vector((vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
            *)(this + 300),(vector *)(param_1 + 300));
  this[0x138] = param_1[0x138];
  uVar1 = *(undefined4 *)(param_1 + 0x140);
  uVar2 = *(undefined4 *)(param_1 + 0x144);
  uVar3 = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(this + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(this + 0x140) = uVar1;
  *(undefined4 *)(this + 0x144) = uVar2;
  *(undefined4 *)(this + 0x148) = uVar3;
  this[0x14c] = param_1[0x14c];
  uVar1 = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)(this + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(this + 0x154) = uVar1;
  this[0x158] = param_1[0x158];
  return this;
}
