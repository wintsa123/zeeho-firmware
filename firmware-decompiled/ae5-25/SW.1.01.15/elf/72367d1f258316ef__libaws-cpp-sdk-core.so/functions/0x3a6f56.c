// 功能：构造 RetryTokenBucket 对象。
// 名称：RetryTokenBucket
// 地址：0x3a6f56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryTokenBucket::RetryTokenBucket() */

RetryTokenBucket * __thiscall
Aws::Client::RetryTokenBucket::RetryTokenBucket(RetryTokenBucket *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  Utils::DateTime::DateTime((DateTime *)(this + 0x18));
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x3c] = (RetryTokenBucket)0x0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  Utils::DateTime::DateTime((DateTime *)(this + 0x48));
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x58));
  return this;
}
