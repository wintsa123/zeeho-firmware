// 功能：构造 AWSNullSigner 对象。
// 名称：AWSNullSigner
// 地址：0x3e0760
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSNullSigner::AWSNullSigner() */

AWSNullSigner * __thiscall Aws::Client::AWSNullSigner::AWSNullSigner(AWSNullSigner *this)

{
  AWSAuthSigner::AWSAuthSigner((AWSAuthSigner *)this);
  *(undefined ***)this = &PTR__AWSNullSigner_0065fb94;
  return this;
}
