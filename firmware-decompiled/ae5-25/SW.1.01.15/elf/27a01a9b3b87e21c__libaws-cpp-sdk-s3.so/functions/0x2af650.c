// 功能：构造 S3ExpressIdentity 对象。
// 名称：S3ExpressIdentity
// 地址：0x2af650
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressIdentity::S3ExpressIdentity(std::__cxx11::string, std::__cxx11::string,
   std::__cxx11::string, Aws::Utils::DateTime const&) */

S3ExpressIdentity * __thiscall
Aws::S3::S3ExpressIdentity::S3ExpressIdentity
          (S3ExpressIdentity *this,string *param_2,string *param_3,string *param_4,
          undefined4 *param_5)

{
  type *ptVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  ptVar1 = std::move<std::__cxx11::string&>(param_2);
  std::__cxx11::string::string((string *)this,(string *)ptVar1);
  ptVar1 = std::move<std::__cxx11::string&>(param_3);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)ptVar1);
  ptVar1 = std::move<std::__cxx11::string&>(param_4);
  std::__cxx11::string::string((string *)(this + 0x30),(string *)ptVar1);
  uVar2 = param_5[1];
  uVar3 = param_5[2];
  uVar4 = param_5[3];
  *(undefined4 *)(this + 0x48) = *param_5;
  *(undefined4 *)(this + 0x4c) = uVar2;
  *(undefined4 *)(this + 0x50) = uVar3;
  *(undefined4 *)(this + 0x54) = uVar4;
  return this;
}
