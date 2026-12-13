// 功能：构造 AWSBearerToken 对象。
// 名称：AWSBearerToken
// 地址：0x3a5bba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSBearerToken::AWSBearerToken(Aws::Auth::AWSBearerToken const&) */

AWSBearerToken * __thiscall
Aws::Auth::AWSBearerToken::AWSBearerToken(AWSBearerToken *this,AWSBearerToken *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(this + 0x20) = uVar2;
  *(undefined4 *)(this + 0x24) = uVar3;
  return this;
}
