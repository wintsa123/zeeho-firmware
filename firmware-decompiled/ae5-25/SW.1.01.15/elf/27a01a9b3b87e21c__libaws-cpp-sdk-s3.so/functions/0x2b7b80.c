// 功能：构造 CopyObjectRequest 对象。
// 名称：CopyObjectRequest
// 地址：0x2b7b80
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyObjectRequest::CopyObjectRequest(Aws::S3::Model::CopyObjectRequest const&) */

CopyObjectRequest * __thiscall
Aws::S3::Model::CopyObjectRequest::CopyObjectRequest
          (CopyObjectRequest *this,CopyObjectRequest *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  S3Request::S3Request((S3Request *)this,(S3Request *)param_1);
  *(undefined ***)this = &PTR__CopyObjectRequest_0034464c;
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  this[0x88] = param_1[0x88];
  std::__cxx11::string::string((string *)(this + 0x8c),(string *)(param_1 + 0x8c));
  this[0xa4] = param_1[0xa4];
  std::__cxx11::string::string((string *)(this + 0xa8),(string *)(param_1 + 0xa8));
  this[0xc0] = param_1[0xc0];
  *(undefined4 *)(this + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  this[200] = param_1[200];
  std::__cxx11::string::string((string *)(this + 0xcc),(string *)(param_1 + 0xcc));
  this[0xe4] = param_1[0xe4];
  std::__cxx11::string::string((string *)(this + 0xe8),(string *)(param_1 + 0xe8));
  this[0x100] = param_1[0x100];
  std::__cxx11::string::string((string *)(this + 0x104),(string *)(param_1 + 0x104));
  this[0x11c] = param_1[0x11c];
  std::__cxx11::string::string((string *)(this + 0x120),(string *)(param_1 + 0x120));
  this[0x138] = param_1[0x138];
  std::__cxx11::string::string((string *)(this + 0x13c),(string *)(param_1 + 0x13c));
  this[0x154] = param_1[0x154];
  std::__cxx11::string::string((string *)(this + 0x158),(string *)(param_1 + 0x158));
  this[0x170] = param_1[0x170];
  uVar1 = *(undefined4 *)(param_1 + 0x17c);
  uVar2 = *(undefined4 *)(param_1 + 0x180);
  uVar3 = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)(this + 0x178) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)(this + 0x17c) = uVar1;
  *(undefined4 *)(this + 0x180) = uVar2;
  *(undefined4 *)(this + 0x184) = uVar3;
  this[0x188] = param_1[0x188];
  std::__cxx11::string::string((string *)(this + 0x18c),(string *)(param_1 + 0x18c));
  this[0x1a4] = param_1[0x1a4];
  uVar1 = *(undefined4 *)(param_1 + 0x1ac);
  uVar2 = *(undefined4 *)(param_1 + 0x1b0);
  uVar3 = *(undefined4 *)(param_1 + 0x1b4);
  *(undefined4 *)(this + 0x1a8) = *(undefined4 *)(param_1 + 0x1a8);
  *(undefined4 *)(this + 0x1ac) = uVar1;
  *(undefined4 *)(this + 0x1b0) = uVar2;
  *(undefined4 *)(this + 0x1b4) = uVar3;
  this[0x1b8] = param_1[0x1b8];
  uVar1 = *(undefined4 *)(param_1 + 0x1c4);
  uVar2 = *(undefined4 *)(param_1 + 0x1c8);
  uVar3 = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)(this + 0x1c0) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)(this + 0x1c4) = uVar1;
  *(undefined4 *)(this + 0x1c8) = uVar2;
  *(undefined4 *)(this + 0x1cc) = uVar3;
  this[0x1d0] = param_1[0x1d0];
  std::__cxx11::string::string((string *)(this + 0x1d4),(string *)(param_1 + 0x1d4));
  this[0x1ec] = param_1[0x1ec];
  std::__cxx11::string::string((string *)(this + 0x1f0),(string *)(param_1 + 0x1f0));
  this[0x208] = param_1[0x208];
  std::__cxx11::string::string((string *)(this + 0x20c),(string *)(param_1 + 0x20c));
  this[0x224] = param_1[0x224];
  std::__cxx11::string::string((string *)(this + 0x228),(string *)(param_1 + 0x228));
  this[0x240] = param_1[0x240];
  std::__cxx11::string::string((string *)(this + 0x244),(string *)(param_1 + 0x244));
  this[0x25c] = param_1[0x25c];
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x260),(map *)(param_1 + 0x260));
  this[0x278] = param_1[0x278];
  *(undefined4 *)(this + 0x27c) = *(undefined4 *)(param_1 + 0x27c);
  this[0x280] = param_1[0x280];
  *(undefined4 *)(this + 0x284) = *(undefined4 *)(param_1 + 0x284);
  this[0x288] = param_1[0x288];
  *(undefined4 *)(this + 0x28c) = *(undefined4 *)(param_1 + 0x28c);
  this[0x290] = param_1[0x290];
  *(undefined4 *)(this + 0x294) = *(undefined4 *)(param_1 + 0x294);
  this[0x298] = param_1[0x298];
  std::__cxx11::string::string((string *)(this + 0x29c),(string *)(param_1 + 0x29c));
  this[0x2b4] = param_1[0x2b4];
  std::__cxx11::string::string((string *)(this + 0x2b8),(string *)(param_1 + 0x2b8));
  this[0x2d0] = param_1[0x2d0];
  std::__cxx11::string::string((string *)(this + 0x2d4),(string *)(param_1 + 0x2d4));
  this[0x2ec] = param_1[0x2ec];
  std::__cxx11::string::string((string *)(this + 0x2f0),(string *)(param_1 + 0x2f0));
  this[0x308] = param_1[0x308];
  std::__cxx11::string::string((string *)(this + 0x30c),(string *)(param_1 + 0x30c));
  this[0x324] = param_1[0x324];
  std::__cxx11::string::string((string *)(this + 0x328),(string *)(param_1 + 0x328));
  this[0x340] = param_1[0x340];
  this[0x341] = param_1[0x341];
  this[0x342] = param_1[0x342];
  std::__cxx11::string::string((string *)(this + 0x344),(string *)(param_1 + 0x344));
  this[0x35c] = param_1[0x35c];
  std::__cxx11::string::string((string *)(this + 0x360),(string *)(param_1 + 0x360));
  this[0x378] = param_1[0x378];
  std::__cxx11::string::string((string *)(this + 0x37c),(string *)(param_1 + 0x37c));
  this[0x394] = param_1[0x394];
  *(undefined4 *)(this + 0x398) = *(undefined4 *)(param_1 + 0x398);
  this[0x39c] = param_1[0x39c];
  std::__cxx11::string::string((string *)(this + 0x3a0),(string *)(param_1 + 0x3a0));
  this[0x3b8] = param_1[0x3b8];
  *(undefined4 *)(this + 0x3bc) = *(undefined4 *)(param_1 + 0x3bc);
  this[0x3c0] = param_1[0x3c0];
  uVar1 = *(undefined4 *)(param_1 + 0x3cc);
  uVar2 = *(undefined4 *)(param_1 + 0x3d0);
  uVar3 = *(undefined4 *)(param_1 + 0x3d4);
  *(undefined4 *)(this + 0x3c8) = *(undefined4 *)(param_1 + 0x3c8);
  *(undefined4 *)(this + 0x3cc) = uVar1;
  *(undefined4 *)(this + 0x3d0) = uVar2;
  *(undefined4 *)(this + 0x3d4) = uVar3;
  this[0x3d8] = param_1[0x3d8];
  *(undefined4 *)(this + 0x3dc) = *(undefined4 *)(param_1 + 0x3dc);
  this[0x3e0] = param_1[0x3e0];
  std::__cxx11::string::string((string *)(this + 0x3e4),(string *)(param_1 + 0x3e4));
  this[0x3fc] = param_1[0x3fc];
  std::__cxx11::string::string((string *)(this + 0x400),(string *)(param_1 + 0x400));
  this[0x418] = param_1[0x418];
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x41c),(map *)(param_1 + 0x41c));
  this[0x434] = param_1[0x434];
  return this;
}
