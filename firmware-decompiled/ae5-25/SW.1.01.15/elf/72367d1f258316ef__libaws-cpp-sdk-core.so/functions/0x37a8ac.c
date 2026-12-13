// 功能：构造 RetryTokenBucket 对象。
// 名称：RetryTokenBucket
// 地址：0x37a8ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryTokenBucket::RetryTokenBucket(double, double, double, Aws::Utils::DateTime
   const&, double, double, unsigned int, bool, double, Aws::Utils::DateTime const&) */

RetryTokenBucket * __thiscall
Aws::Client::RetryTokenBucket::RetryTokenBucket
          (RetryTokenBucket *this,double param_1,double param_2,double param_3,DateTime *param_4,
          double param_5,double param_6,uint param_7,bool param_8,double param_9,DateTime *param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *(double *)this = param_1;
  *(double *)(this + 8) = param_2;
  *(double *)(this + 0x10) = param_3;
  uVar1 = *(undefined4 *)(param_4 + 4);
  uVar2 = *(undefined4 *)(param_4 + 8);
  uVar3 = *(undefined4 *)(param_4 + 0xc);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_4;
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(this + 0x20) = uVar2;
  *(undefined4 *)(this + 0x24) = uVar3;
  *(double *)(this + 0x28) = param_5;
  *(double *)(this + 0x30) = param_6;
  *(uint *)(this + 0x38) = param_7;
  this[0x3c] = (RetryTokenBucket)param_8;
  *(double *)(this + 0x40) = param_9;
  uVar1 = *(undefined4 *)(param_10 + 4);
  uVar2 = *(undefined4 *)(param_10 + 8);
  uVar3 = *(undefined4 *)(param_10 + 0xc);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)param_10;
  *(undefined4 *)(this + 0x4c) = uVar1;
  *(undefined4 *)(this + 0x50) = uVar2;
  *(undefined4 *)(this + 0x54) = uVar3;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x58));
  return this;
}
