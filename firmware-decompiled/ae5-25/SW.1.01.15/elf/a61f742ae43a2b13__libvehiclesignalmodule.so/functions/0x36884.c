// 功能：构造 PutObjectRequest 对象。
// 名称：PutObjectRequest
// 地址：0x36884
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRequest::PutObjectRequest(Aws::S3::Model::PutObjectRequest const&) */

PutObjectRequest * __thiscall
Aws::S3::Model::PutObjectRequest::PutObjectRequest(PutObjectRequest *this,PutObjectRequest *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  AmazonStreamingWebServiceRequest::AmazonStreamingWebServiceRequest
            ((AmazonStreamingWebServiceRequest *)this,(AmazonStreamingWebServiceRequest *)param_1);
  *(undefined4 **)this = &Http::CONTENT_TYPE_HEADER;
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  this[0xa8] = param_1[0xa8];
  std::__cxx11::string::string((string *)(this + 0xac),(string *)(param_1 + 0xac));
  this[0xc4] = param_1[0xc4];
  std::__cxx11::string::string((string *)(this + 200),(string *)(param_1 + 200));
  this[0xe0] = param_1[0xe0];
  std::__cxx11::string::string((string *)(this + 0xe4),(string *)(param_1 + 0xe4));
  this[0xfc] = param_1[0xfc];
  std::__cxx11::string::string((string *)(this + 0x100),(string *)(param_1 + 0x100));
  this[0x118] = param_1[0x118];
  std::__cxx11::string::string((string *)(this + 0x11c),(string *)(param_1 + 0x11c));
  this[0x134] = param_1[0x134];
  uVar3 = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(this + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(this + 0x13c) = uVar3;
  this[0x140] = param_1[0x140];
  std::__cxx11::string::string((string *)(this + 0x144),(string *)(param_1 + 0x144));
  this[0x15c] = param_1[0x15c];
  *(undefined4 *)(this + 0x160) = *(undefined4 *)(param_1 + 0x160);
  this[0x164] = param_1[0x164];
  std::__cxx11::string::string((string *)(this + 0x168),(string *)(param_1 + 0x168));
  this[0x180] = param_1[0x180];
  std::__cxx11::string::string((string *)(this + 0x184),(string *)(param_1 + 0x184));
  this[0x19c] = param_1[0x19c];
  std::__cxx11::string::string((string *)(this + 0x1a0),(string *)(param_1 + 0x1a0));
  this[0x1b8] = param_1[0x1b8];
  std::__cxx11::string::string((string *)(this + 0x1bc),(string *)(param_1 + 0x1bc));
  this[0x1d4] = param_1[0x1d4];
  uVar3 = *(undefined4 *)(param_1 + 0x1dc);
  uVar2 = *(undefined4 *)(param_1 + 0x1e0);
  uVar4 = *(undefined4 *)(param_1 + 0x1e4);
  *(undefined4 *)(this + 0x1d8) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)(this + 0x1dc) = uVar3;
  *(undefined4 *)(this + 0x1e0) = uVar2;
  *(undefined4 *)(this + 0x1e4) = uVar4;
  this[0x1e8] = param_1[0x1e8];
  std::__cxx11::string::string((string *)(this + 0x1ec),(string *)(param_1 + 0x1ec));
  this[0x204] = param_1[0x204];
  std::__cxx11::string::string((string *)(this + 0x208),(string *)(param_1 + 0x208));
  this[0x220] = param_1[0x220];
  std::__cxx11::string::string((string *)(this + 0x224),(string *)(param_1 + 0x224));
  this[0x23c] = param_1[0x23c];
  std::__cxx11::string::string((string *)(this + 0x240),(string *)(param_1 + 0x240));
  this[600] = param_1[600];
  std::__cxx11::string::string((string *)(this + 0x25c),(string *)(param_1 + 0x25c));
  this[0x274] = param_1[0x274];
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 0x278),(_Rb_tree *)(param_1 + 0x278));
  this[0x290] = param_1[0x290];
  *(undefined4 *)(this + 0x294) = *(undefined4 *)(param_1 + 0x294);
  this[0x298] = param_1[0x298];
  *(undefined4 *)(this + 0x29c) = *(undefined4 *)(param_1 + 0x29c);
  this[0x2a0] = param_1[0x2a0];
  std::__cxx11::string::string((string *)(this + 0x2a4),(string *)(param_1 + 0x2a4));
  this[700] = param_1[700];
  std::__cxx11::string::string((string *)(this + 0x2c0),(string *)(param_1 + 0x2c0));
  this[0x2d8] = param_1[0x2d8];
  std::__cxx11::string::string((string *)(this + 0x2dc),(string *)(param_1 + 0x2dc));
  this[0x2f4] = param_1[0x2f4];
  std::__cxx11::string::string((string *)(this + 0x2f8),(string *)(param_1 + 0x2f8));
  this[0x310] = param_1[0x310];
  std::__cxx11::string::string((string *)(this + 0x314),(string *)(param_1 + 0x314));
  this[0x32c] = param_1[0x32c];
  std::__cxx11::string::string((string *)(this + 0x330),(string *)(param_1 + 0x330));
  uVar1 = *(undefined2 *)(param_1 + 0x348);
  this[0x34a] = param_1[0x34a];
  uVar3 = *(undefined4 *)(param_1 + 0x34c);
  *(undefined2 *)(this + 0x348) = uVar1;
  *(undefined4 *)(this + 0x34c) = uVar3;
  this[0x350] = param_1[0x350];
  std::__cxx11::string::string((string *)(this + 0x354),(string *)(param_1 + 0x354));
  this[0x36c] = param_1[0x36c];
  *(undefined4 *)(this + 0x370) = *(undefined4 *)(param_1 + 0x370);
  this[0x374] = param_1[0x374];
  uVar3 = *(undefined4 *)(param_1 + 0x37c);
  uVar2 = *(undefined4 *)(param_1 + 0x380);
  uVar4 = *(undefined4 *)(param_1 + 900);
  *(undefined4 *)(this + 0x378) = *(undefined4 *)(param_1 + 0x378);
  *(undefined4 *)(this + 0x37c) = uVar3;
  *(undefined4 *)(this + 0x380) = uVar2;
  *(undefined4 *)(this + 900) = uVar4;
  this[0x388] = param_1[0x388];
  *(undefined4 *)(this + 0x38c) = *(undefined4 *)(param_1 + 0x38c);
  this[0x390] = param_1[0x390];
  std::__cxx11::string::string((string *)(this + 0x394),(string *)(param_1 + 0x394));
  this[0x3ac] = param_1[0x3ac];
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 0x3b0),(_Rb_tree *)(param_1 + 0x3b0));
  this[0x3c8] = param_1[0x3c8];
  return this;
}
