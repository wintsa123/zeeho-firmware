// 功能：构造 LifecycleRuleAndOperator 对象。
// 名称：LifecycleRuleAndOperator
// 地址：0x2f02ae
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleRuleAndOperator::LifecycleRuleAndOperator(Aws::S3::Model::LifecycleRuleAndOperator&&)
    */

LifecycleRuleAndOperator * __thiscall
Aws::S3::Model::LifecycleRuleAndOperator::LifecycleRuleAndOperator
          (LifecycleRuleAndOperator *this,LifecycleRuleAndOperator *param_1)

{
  undefined4 uVar1;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c),
             (vector *)(param_1 + 0x1c));
  this[0x28] = param_1[0x28];
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x34) = uVar1;
  this[0x38] = param_1[0x38];
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x44) = uVar1;
  this[0x48] = param_1[0x48];
  return this;
}
